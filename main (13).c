
#include <stdio.h>

int main()
{
    int m, n;

    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &m, &n);
    int a[m][n], b[m][n];
    printf("Enter the first matrix elements:\n");
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            scanf("%d", &a[i][j]);
        }
    }
    printf("Enter the second matrix elements:\n");
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            scanf("%d", &b[i][j]);
        }
    printf("Sum of two matrices:\n");
    for(int i = 0; i < m; i++){
        for(int j = 0; j < n; j++){
            printf("%d\t", a[i][j] + b[i][j]);
        }
        printf("\n");
    }                                                                                              
    return 0;
}