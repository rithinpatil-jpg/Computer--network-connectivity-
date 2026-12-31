#include <stdio.h>

#define V 5

int graph[V][V] = {
    {0, 1, 1, 0, 0},
    {1, 0, 0, 1, 0},
    {1, 0, 0, 0, 1},
    {0, 1, 0, 0, 1},
    {0, 0, 1, 1, 0}
};

int visited[V] = {0};

void dfs(int node)
{
    visited[node] = 1;

    for (int i = 0; i < V; i++)
    {
        if (graph[node][i] == 1 && visited[i] == 0)
        {
            dfs(i);
        }
    }
}

int main(void)
{
    int i;

    /* Start DFS from computer A (index 0). */
    dfs(0);

    /* Check whether every computer was visited. */
    for (i = 0; i < V; i++)
    {
        if (visited[i] == 0)
        {
            break;
        }
    }

    if (i == V)
    {
        printf("Network is Connected\n");
    }
    else
    {
        printf("Network is Disconnected\n");
    }

    return 0;
}
