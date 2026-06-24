#include <stdio.h>

int main()
{
    int num, parOuImpar;
    printf("Digite o número que sera verificado: ");
    scanf("%i", &num);

    parOuImpar = num % 2;

    if(num == 0){
        printf("%i é um número par", num);
    }

    else{
        printf("%i é impar", num);
    }
    return 0;
}

//atualização