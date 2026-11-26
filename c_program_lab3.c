#include <stdio.h>

int main() {
    int n, i, j;
    long long fact = 1;

    // Multiplication Table
    printf("Enter a number for multiplication table: ");
    scanf("%d", &n);

    printf("\n--- Multiplication Table of %d ---\n", n);
    for(i = 1; i <= 10; i++) {
        printf("%d x %d = %d\n", n, i, n * i);
    }

    // Factorial
    printf("\nEnter a number to find factorial: ");
    scanf("%d", &n);

    fact = 1;
    for(i = 1; i <= n; i++) {
        fact = fact * i;
    printf("\nFactorial of %d = %lld\n", n, fact);

    // Star Pattern (nested loop)
    printf("\nEnter number of rows for star pattern: ");
    scanf("%d", &n);

    printf("\n--- Star Pattern ---\n");
    for(i = 1; i <= n; i++) {
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

}