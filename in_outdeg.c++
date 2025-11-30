#include <iostream>
using namespace std;

int main() {
    int n, e;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter number of edges: ";
    cin >> e;

    int indegree[100], outdegree[100];

    // initialize with 0
    for (int i = 0; i < n; i++) {
        indegree[i] = 0;
        outdegree[i] = 0;
    }

    cout << "Enter edges (u v) meaning u -> v:\n";
    for (int i = 0; i < e; i++) {
        int u, v;
        cin >> u >> v;

        outdegree[u]++; // edge goes OUT from u
        indegree[v]++;  // edge goes INTO v
    }

    cout << "\nNode   InDegree   OutDegree\n";
    for (int i = 0; i < n; i++) {
        cout << i << "         " << indegree[i]
             << "            " << outdegree[i] << endl;
    }

    return 0;
}
