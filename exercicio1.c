#include <stdio.h>


void  lanca(int num) {
    if( num < 1 ) {
        printf("decolar!");
    } else {
        printf("%d ", num);
        lanca(num - 1);
    }
}
int main() {
    int valor; 
    
    printf("Digite o valor: ");
    scanf("%d", &valor);
    int num = valor;
    lanca(num);

    return 0;
}