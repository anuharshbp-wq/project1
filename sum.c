#include <stdio.h>

int main() {
    int n, i;
    int num, sum = 0;

    printf("Enter how many numbers you want to add: ");
    scanf("%d", &n);

    printf("Enter %d numbers:\n", n);
    for (i = 1; i <= n; i++) {
        scanf("%d", &num);
        sum += num;  // add each number to sum
    }

    printf("Sum = %d\n", sum);

    return 0;
}