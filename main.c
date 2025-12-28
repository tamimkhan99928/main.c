#include <stdio.h>

/* Function that returns the sum of two integers */
int sum(int a, int b) {
    return a + b;
}

int main(void) {
    int x, y;

    printf("Enter two integers separated by space: ");
    if (scanf("%d %d", &x, &y) != 2) {
        fprintf(stderr, "Invalid input. Please enter two integers.\n");
        return 1;
    }

    printf("Sum = %d\n", sum(x, y));
    return 0;
}
