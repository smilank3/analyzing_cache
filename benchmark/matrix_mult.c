#include <stdio.h>
#include <stdlib.h>

// Define matrix size - 128x128 

#define N 128

float A[N][N];
float B[N][N];
float C[N][N];

int main() {
    int i, j, k;

    // Initialize matrices with some values
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            A[i][j] = i + j;
            B[i][j] = i * j;
            C[i][j] = 0;
        }
    }

    // Perform Matrix Multiplication
  
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            for (k = 0; k < N; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // Print a small piece of the result
 
    printf("Result at C[0][0]: %f\n", C[0][0]);

    return 0;
}
