#include <stdio.h>

#define MAX 10

void readMatrix(int a[MAX][MAX], int r, int c)
{
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
}
void displayMatrix(int a[MAX][MAX], int r, int c)
{
    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}
void addition(int a[MAX][MAX], int b[MAX][MAX],
              int r, int c)
{
    int sum[MAX][MAX];

    for(int i = 0; i < r; i++)
    {
        for(int j = 0; j < c; j++)
        {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }

    printf("\nMatrix Addition:\n");
    displayMatrix(sum, r, c);
}
void multiplication(int a[MAX][MAX], int b[MAX][MAX],
                    int r1, int c1, int c2)
{
    int mul[MAX][MAX] = {0};

    for(int i = 0; i < r1; i++)
    {
        for(int j = 0; j < c2; j++)
        {
            for(int k = 0; k < c1; k++)
            {
                mul[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("\nMatrix Multiplication:\n");
    displayMatrix(mul, r1, c2);
}
void transpose(int a[MAX][MAX], int r, int c)
{
    printf("\nTranspose of Matrix:\n");

    for(int i = 0; i < c; i++)
    {
        for(int j = 0; j < r; j++)
        {
            printf("%d ", a[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2;

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter elements of Matrix A:\n");
    readMatrix(a, r1, c1);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    printf("Enter elements of Matrix B:\n");
    readMatrix(b, r2, c2);

    printf("\nMatrix A:\n");
    displayMatrix(a, r1, c1);

    printf("\nMatrix B:\n");
    displayMatrix(b, r2, c2);
    if(r1 == r2 && c1 == c2)
    {
        addition(a, b, r1, c1);
    }
    else
    {
        printf("\nMatrix Addition is not possible.\n");
    }
    if(c1 == r2)
    {
        multiplication(a, b, r1, c1, c2);
    }
    else
    {
        printf("\nMatrix Multiplication is not possible.\n");
    }
    transpose(a, r1, c1);
    transpose(b, r2, c2);

    return 0;
}
