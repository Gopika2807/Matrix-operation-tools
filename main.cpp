#include <stdio.h>

int main() {
    int a[10][10], b[10][10], result[10][10];
    int r1, c1, r2, c2;
    int i, j, k, choice;

    printf("Enter rows and columns of Matrix A: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter Matrix A:\n");
    for(i=0; i<r1; i++)
        for(j=0; j<c1; j++)
            scanf("%d", &a[i][j]);

    printf("Enter rows and columns of Matrix B: ");
    scanf("%d %d", &r2, &c2);

    printf("Enter Matrix B:\n");
    for(i=0; i<r2; i++)
        for(j=0; j<c2; j++)
            scanf("%d", &b[i][j]);

    printf("\n1.Addition\n2.Subtraction\n3.Multiplication\n4.Transpose\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch(choice) {
        case 1: // Addition
            if(r1 != r2 || c1 != c2){
                printf("Error: Matrices must have same dimensions for addition.\n");
                break;
            }
            for(i=0;i<r1;i++)
                for(j=0;j<c1;j++)
                    result[i][j] = a[i][j] + b[i][j];

            printf("Result:\n");
            for(i=0;i<r1;i++){
                for(j=0;j<c1;j++)
                    printf("%d ", result[i][j]);
                printf("\n");
            }
            break;

        case 2: // Subtraction
            if(r1 != r2 || c1 != c2){
                printf("Error: Matrices must have same dimensions for subtraction.\n");
                break;
            }
            for(i=0;i<r1;i++)
                for(j=0;j<c1;j++)
                    result[i][j] = a[i][j] - b[i][j];

            printf("Result:\n");
            for(i=0;i<r1;i++){
                for(j=0;j<c1;j++)
                    printf("%d ", result[i][j]);
                printf("\n");
            }
            break;

        case 3: // Multiplication
            if(c1 != r2){
                printf("Error: Columns of A must equal rows of B for multiplication.\n");
                break;
            }
            for(i=0;i<r1;i++)
                for(j=0;j<c2;j++){
                    result[i][j]=0;
                    for(k=0;k<c1;k++)
                        result[i][j]+=a[i][k]*b[k][j];
                }

            printf("Result:\n");
            for(i=0;i<r1;i++){
                for(j=0;j<c2;j++)
                    printf("%d ", result[i][j]);
                printf("\n");
            }
            break;

        case 4: // Transpose of A
            printf("Transpose of Matrix A:\n");
            for(i=0;i<c1;i++){
                for(j=0;j<r1;j++)
                    printf("%d ", a[j][i]);
                printf("\n");
            }
            break;

        default:
            printf("Invalid choice!\n");
    }

    return 0;
}
