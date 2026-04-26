#include <stdio.h>

int fatorial(int x) {
    int resultado;

    if (x == 0) {
        resultado = 1;

    } else {
        resultado = x * fatorial(x - 1);
    }
    return resultado;
}
int main() {
    int numero, resultado;
    printf("Digite um numero: ");
    scanf("%d", &numero);

    printf("O fatorial de %d é: %d", numero, fatorial(numero));

    return 0;
}