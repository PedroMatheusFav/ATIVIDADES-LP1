#include <stdio.h>
#include <string.h>

int main() {
    //---------------------------------------------------------
    int resposta = 0;

    printf("Digite um numero: ");
    scanf("%d", &resposta);

    for(int i = 1; i < resposta+1; i++){
        printf("%d \n", i);
    }
    //---------------------------------------------------------
    int fatorial = 0;
    int resultado = 1;

    printf("Digite um fatorial: ");
    scanf("%d", &fatorial);

    for(int i = 1; i < fatorial+1; i++){
        resultado = i * resultado;
    }
    printf("%d \n", resultado);
    //---------------------------------------------------------
    int array[5];
    int valor = 0;
    int valorF = 0;

    for(int i = 0; i < 5; i++){
        printf("Digite o %d* numero: ", i+1);
        scanf("%d", &valor);
        array[i] = valor;
        valorF = valorF + valor;
    }

    printf("Array : [%d,%d,%d,%d,%d] \n", array[0],array[1],array[2],array[3],array[4]);
    printf("Valor Final : %d \n", valorF);
    //----------------------------------------------------------
    float temperatura;
    char tipo;

    printf("Digite uma temperatura: ");
    scanf("%f", &temperatura);

    printf("Esta em Celsius ou Fahrenheit (C/F): ");
    scanf(" %c", &tipo);

    getchar();

    if(tipo == 'C' || tipo == 'c'){
        temperatura = temperatura * 1.8 + 32.0;
        tipo = 'F';
    }else{
        temperatura = (temperatura - 32.0) * (5.0/9.0);
        tipo = 'C';
    }

    printf("Temperatura Final : %.2f %c \n", temperatura, tipo);
    //-----------------------------------------------------------------------
    char string[100] = "";
    int contagem = 0;

    printf("Digite uma palavra: ");
    fgets(string, 100, stdin);

    contagem = strlen(string)-1;

    printf("A palavra tem %d caracteres. \n", contagem);
    //--------------------------------------------------------------------------
    int primo = 0;
    char final[10] = "e";

    printf("Digite um numero: ");
    scanf("%d", &primo);

    if(primo <= 1){
        strcpy(final, "nao e");
    }else{
        for(int i = 2; i < primo; i++){
            if(primo % i == 0){
                strcpy(final, "nao e");
                break;
            }
        }
    }
    printf("O valor %s um numero primo \n", final);
    //------------------------------------------------------------------------

    return 0;

}