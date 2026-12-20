#include <stdio.h>

#define MAX 10

void inputMatrix(int a[MAX][MAX], int r, int c) {
    int i, j;
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }
}

void displayMatrix(int a[MAX][MAX], int r, int c) {
    int i, j;
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }
}

void addMatrix(int a[MAX][MAX], int b[MAX][MAX],
               int r, int c) {
    int result[MAX][MAX];
    int i, j;

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            result[i][j] = a[i][j] + b[i][j];

    printf("Addition Result:\n");
    displayMatrix(result, r, c);
}

void multiplyMatrix(int a[MAX][MAX], int b[MAX][MAX],
                    int r1, int c1, int c2) {
    int result[MAX][MAX] = {0};
    int i, j, k;

    for(i = 0; i < r1; i++)
        for(j = 0; j < c2; j++)
            for(k = 0; k < c1; k++)
                result[i][j] += a[i][k] * b[k][j];

    printf("Multiplication Result:\n");
    displayMatrix(result, r1, c2);
}

void transposeMatrix(int a[MAX][MAX], int r, int c) {
    int result[MAX][MAX];
    int i, j;

    for(i = 0; i < r; i++)
        for(j = 0; j < c; j++)
            result[j][i] = a[i][j];

    printf("Transpose Result:\n");
    displayMatrix(result, c, r);
}

int main() {
    int a[MAX][MAX], b[MAX][MAX];
    int r1, c1, r2, c2, choice;

    printf("===== MATRIX OPERATIONS =====\n");
    printf("1. Addition\n");
    printf("2. Multiplication\n");
    printf("3. Transpose\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    if(choice < 1 || choice > 3) {
        printf("Invalid choice!");
        return 0;
    }

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    if(r1 < 1 || r1 > MAX || c1 < 1 || c1 > MAX) {
        printf("Invalid matrix size!");
        return 0;
    }

    printf("Enter Matrix A elements:\n");
    inputMatrix(a, r1, c1);

    if(choice == 1 || choice == 2) {
        printf("Enter rows and columns of Matrix B: ");
        scanf("%d %d", &r2, &c2);

        if(r2 < 1 || r2 > MAX || c2 < 1 || c2 > MAX) {
            printf("Invalid matrix size!");
            return 0;
        }

        printf("Enter Matrix B elements:\n");
        inputMatrix(b, r2, c2);
    }

    switch(choice) {
        case 1:
            if(r1 == r2 && c1 == c2)
                addMatrix(a, b, r1, c1);
            else
                printf("Addition not possible!");
            break;

        case 2:
            if(c1 == r2)
                multiplyMatrix(a, b, r1, c1, c2);
            else
                printf("Multiplication not possible!");
            break;

        case 3:
            transposeMatrix(a, r1, c1);
            break;
    }

    return 0;
}