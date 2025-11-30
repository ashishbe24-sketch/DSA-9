#include <stdio.h>

#define MAX 30
#define INF 9999

typedef struct {
    int u, v, w;
} Edge;

int parent[MAX];

int find(int i) {
    while (parent[i] != i)
        i = parent[i];
    return i;
}

void union_set(int a, int b) {
    int x = find(a);
    int y = find(b);
    parent[x] = y;
}

int main() {
    int n, e;
    Edge edges[MAX], temp;
    int i, j;
    int totalCost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter number of edges: ");
    scanf("%d", &e);

    printf("Enter edges (u v w) where u and v are vertices (0 to %d) and w is weight:\n", n - 1);
    for (i = 0; i < e; i++) {
        scanf("%d %d %d", &edges[i].u, &edges[i].v, &edges[i].w);
    }

    
    for (i = 0; i < e - 1; i++) {
        for (j = 0; j < e - 1 - i; j++) {
            if (edges[j].w > edges[j + 1].w) {
                temp = edges[j];
                edges[j] = edges[j + 1];
                edges[j + 1] = temp;
            }
        }
    }

    // initialize parent array
    for (i = 0; i < n; i++)
        parent[i] = i;

    printf("Edges in the Minimum Spanning Tree (Kruskal):\n");

    int edgeCount = 0;
    for (i = 0; i < e && edgeCount < n - 1; i++) {
        int u = edges[i].u;
        int v = edges[i].v;
        int w = edges[i].w;

        int setU = find(u);
        int setV = find(v);

        if (setU != setV) {
            printf("%d -- %d  (weight = %d)\n", u, v, w);
            totalCost += w;
            union_set(setU, setV);
            edgeCount++;
        }
    }

    printf("Total cost of MST = %d\n", totalCost);

    return 0;
}



#include <stdio.h>

#define MAX 20
#define INF 9999

int main() {
    int n;
    int cost[MAX][MAX];
    int visited[MAX];
    int i, j, u, v, ne = 0;
    int minCost = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix (enter 0 if no edge):\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &cost[i][j]);
            if (cost[i][j] == 0 && i != j)
                cost[i][j] = INF;  
        }
    }

    for (i = 0; i < n; i++)
        visited[i] = 0;
 
    visited[0] = 1;

    printf("Edges in the Minimum Spanning Tree (Prim):\n");

    while (ne < n - 1) {
        int min = INF;
        u = -1;
        v = -1;

        for (i = 0; i < n; i++) {
            if (visited[i]) {
                for (j = 0; j < n; j++) {
                    if (!visited[j] && cost[i][j] < min) {
                        min = cost[i][j];
                        u = i;
                        v = j;
                    }
                }
            }
        }

        if (u != -1 && v != -1) {
            printf("%d -- %d  (weight = %d)\n", u, v, cost[u][v]);
            visited[v] = 1;
            minCost += cost[u][v];
            ne++;
        } else {
            
            break;
        }
    }

    printf("Total cost of MST = %d\n", minCost);

    return 0;
}
