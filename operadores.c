#include <stdio.h>

int main(void)
{   
    int a = 10;
    int b = 3;

    printf(
        "Soma: %d\n"
            "Subtracao: %d\n"
            "Multiplicacao: %d\n"
            "Divisao: %d\n"
            "Resto da divisao: %d\n",
                a + b,
                a - b,
                a * b,
                a / b,
                a % b
    );

    double resultado = (double)a + b;

    printf("Resultado: %.2f\n", resultado);

    return 0;

}