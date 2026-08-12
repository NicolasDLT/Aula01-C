#include <stdio.h>

int main(void)
{
    int a = 10;
    int b = 3;

    printf("a + b = %d\n"
            "a - b = %d\n"
            "a * b = %d\n"
            "a / b = %d\n"
            "a %% b = %d\n",
            a + b,
            a - b,
            a * b,
            a / b,
            a % b
    );

    double divisao = (double)a / b;

    printf("Divisao decima %.2f\n", divisao);

    return 0;
}