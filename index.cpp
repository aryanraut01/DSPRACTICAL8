#include <iostream>
#include <vector>
using namespace std;

// Graph class
class Graph {
    int vertices;
    vector<vector<int>> adjList;

public:
    // Constructor
    Graph(int v) {
        vertices = v;
        adjList.resize(v);
    }

    // Add edge (undirected graph)
    void addEdge(int src, int dest) {
        adjList[src].push_back(dest);
        adjList[dest].push_back(src);
    }

    // Display adjacency list
    void displayGraph() {
        for (int i = 0; i < vertices; i++) {
            cout << "Vertex " << i << ": ";
            for (int node : adjList[i]) {
                cout << node << " -> ";
            }
            cout << "NULL" << endl;
        }
    }
};

// Main function
int main() {
    int v, e, src, dest;

    cout << "Enter number of vertices: ";
    cin >> v;

    Graph g(v);

    cout << "Enter number of edges: ";
    cin >> e;

    cout << "Enter edges (source destination):\n";
    for (int i = 0; i < e; i++) {
        cin >> src >> dest;
        g.addEdge(src, dest);
    }

    cout << "\nAdjacency List Representation:\n";
    g.displayGraph();

    return 0;
}