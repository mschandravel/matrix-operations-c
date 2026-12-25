#include <stdio.h>

int main()
{
    int a[10][10], b[10][10];
    int sum[10][10], product[10][10];
    int r1, c1, r2, c2;
    int i, j, k;

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (r1 < 1 || r1 > 10 || c1 < 1 || c1 > 10 ||
        r2 < 1 || r2 > 10 || c2 < 1 || c2 > 10)
    {
        printf("Invalid matrix dimensions. Use values from 1 to 10.\n");
        return 0;
    }

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < r1; i++)
    {
        for (j = 0; j < c1; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < r2; i++)
    {
        for (j = 0; j < c2; j++)
        {
            scanf("%d", &b[i][j]);
        }
    }

    /* Addition needs both matrices to have the same order */
    if (r1 == r2 && c1 == c2)
    {
        printf("\nMatrix Addition:\n");
        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c1; j++)
            {
                sum[i][j] = a[i][j] + b[i][j];
                printf("%d ", sum[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("\nMatrix Addition is not possible.\n");
    }

    /* Multiplication needs columns of A equal to rows of B */
    if (c1 == r2)
    {
        printf("\nMatrix Multiplication:\n");
        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c2; j++)
            {
                product[i][j] = 0;
                for (k = 0; k < c1; k++)
                {
                    product[i][j] += a[i][k] * b[k][j];
                }
                printf("%d ", product[i][j]);
            }
            printf("\n");
        }
    }
    else
    {
        printf("\nMatrix Multiplication is not possible.\n");
    }

    return 0;
}
