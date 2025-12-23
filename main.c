#include <stdio.h>
#include <stdlib.h>

#define MAX 100

int n;
int visited[MAX];


void DFS(int graph[MAX][MAX], int node) {
    visited[node] = 1;
    printf("%d ", node);

    for (int i = 0; i < n; i++) {
        if (graph[node][i] && !visited[i])
            DFS(graph, i);
    }
}

// BFS (Breadth First Search)
void BFS(int graph[MAX][MAX], int start) {
    int queue[MAX], front = 0, rear = 0;
    int visitedB[MAX] = {0};

    queue[rear++] = start;
    visitedB[start] = 1;

    while (front < rear) {
        int node = queue[front++];
        printf("%d ", node);

        for (int i = 0; i < n; i++) {
            if (graph[node][i] && !visitedB[i]) {
                queue[rear++] = i;
                visitedB[i] = 1;
            }
        }
    }
}

int main() {
    int graph[MAX][MAX];

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    for (int i = 0; i < n; i++)
        visited[i] = 0;

    printf("DFS traversal starting from node 0: ");
    DFS(graph, 0);
    printf("\n");

    printf("BFS traversal starting from node 0: ");
    BFS(graph, 0);
    printf("\n");

    return 0;
}
