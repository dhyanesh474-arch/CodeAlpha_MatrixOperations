
#include <stdio.h>

int main()
{
    int a[10][10], b[10][10], c[10][10];
    int r1, c1, r2, c2;
    int i, j, k, choice;

    printf("===== MATRIX OPERATIONS =====\n");
    printf("1. Matrix Addition\n");
    printf("2. Matrix Subtraction\n");
    printf("3. Matrix Multiplication\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0 ||
        r1 > 10 || c1 > 10 || r2 > 10 || c2 > 10)
    {
        printf("Invalid matrix size!\n");
        return 0;
    }

    if ((choice == 1 || choice == 2) &&
        (r1 != r2 || c1 != c2))
    {
        printf("Addition/Subtraction requires same dimensions.\n");
        return 0;
    }

    if (choice == 3 && c1 != r2)
    {
        printf("Multiplication is not possible!\n");
        return 0;
    }

    printf("Enter elements of Matrix A:\n");
    for (i = 0; i < r1; i++)
        for (j = 0; j < c1; j++)
            scanf("%d", &a[i][j]);

    printf("Enter elements of Matrix B:\n");
    for (i = 0; i < r2; i++)
        for (j = 0; j < c2; j++)
            scanf("%d", &b[i][j]);

    if (choice == 1 || choice == 2)
    {
        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c1; j++)
            {
                if (choice == 1)
                    c[i][j] = a[i][j] + b[i][j];
                else
                    c[i][j] = a[i][j] - b[i][j];
            }
        }
    }
    else if (choice == 3)
    {
        for (i = 0; i < r1; i++)
        {
            for (j = 0; j < c2; j++)
            {
                c[i][j] = 0;
                for (k = 0; k < c1; k++)
                    c[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    else
    {
        printf("Invalid choice!\n");
        return 0;
    }

    printf("\nResult Matrix:\n");

    int rows = (choice == 3) ? r1 : r1;
    int cols = (choice == 3) ? c2 : c1;

    for (i = 0; i < rows; i++)
    {
        for (j = 0; j < cols; j++)
            printf("%d\t", c[i][j]);

        printf("\n");
    }

    return 0;
}
