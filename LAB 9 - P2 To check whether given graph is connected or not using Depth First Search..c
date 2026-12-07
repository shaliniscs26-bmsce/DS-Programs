#include <stdio.h>

int graph[10][10], visited[10];

void dfs(int v, int n)
{
    int i;
    visited[v] = 1;

    for(i = 0; i < n; i++)
    {
        if(graph[v][i] == 1 && visited[i] == 0)
        {
            dfs(i, n);
        }
    }
}

int main()
{
    int n, i, j, count = 0;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &graph[i][j]);

    // Start DFS from vertex 0
    dfs(0, n);

    // Count how many vertices were visited
    for(i = 0; i < n; i++)
    {
        if(visited[i] == 1)
            count++;
    }

    if(count == n)
        printf("The graph is connected.\n");
    else
        printf("The graph is not connected.\n");

    return 0;
}
