#include <stdio.h>

int a[20][20], v[20], n;

void DFS(int x) {
    int i;
    v[x] = 1;
    printf("%d ", x);
    for(i = 0; i < n; i++)
        if(a[x][i] && !v[i])
            DFS(i);
}

void BFS(int x) {
    int q[20], f = 0, r = 0, i;
    v[x] = 1;
    q[r] = x;
    while(f <= r) {
        x = q[f++];
        printf("%d ", x);
        for(i = 0; i < n; i++)
            if(a[x][i] && !v[i]) {
                v[i] = 1;
                q[++r] = i;
            }
    }
}

int main() {
    int i, j, s, ch;
    printf("Enter number of cities: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i = 0; i < n; i++)
        for(j = 0; j < n; j++)
            scanf("%d", &a[i][j]);

    printf("Enter starting city: ");
    scanf("%d", &s);

    printf("1.DFS  2.BFS\nEnter choice: ");
    scanf("%d", &ch);

    if(ch == 1) DFS(s);
    else if(ch == 2) BFS(s);
    else printf("Invalid choice");

    return 0;
}