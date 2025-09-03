#include <stdio.h>
#include <stdlib.h>

// Declaracion de los prototipos de las funciones

int CalcularTermino(int primerTermino, int razonAritmetica, int terminoSolicitado);
int CalcularPrimerosTerminos(int primerTermino, int razonAritmetica, int terminoSolicitado);
int CalcularSumaPrimerosTerminos(int primerTermino, int razonAritmetica, int terminoSolicitado);

// Main

int main()
{
    printf("\n\t\t*************************************************\n");
    printf("\t\t*\t\t\t\t\t\t*\n");
    printf("\t\t*\tCALCULADORA DE SUCESIONES ARITMETICAS\t*\n");
    printf("\t\t*\t\t\t\t\t\t*\n");
    printf("\t\t*************************************************\n");
    printf("\n\n");


    int primerTermino;
    int razonAritmetica;
    int terminoSolicitado;
    int terminoCalculado;
    int eleccion;

    printf("\t\tIngrese el primer termino de la sucesion: ");
    scanf("%d",&primerTermino);
    printf("\n");

    printf("\t\tIngrese la razon aritmetica de la sucesion: ");
    scanf("%d",&razonAritmetica);
    printf("\n\n\n");

    printf("\t\tPrimer termino: %d", primerTermino);
    printf("\n\n");
    printf("\t\tRazon aritmetica: %d", razonAritmetica);
    printf("\n\n");

    // Darle la opcion al usuario de volver al menu tras cada ejecucion o de ingresar otros datos

    printf("\t\tQue operacion desea realizar?: ");

    printf("\n\n\t\t1. Calcular un termino de la sucesion");
    printf("\n\n\t\t2. Calcular los N primeros trrminos");
    printf("\n\n\t\t3. Calcular la suma de los N primeros terminos\n\n");

    printf("\t\tIngrese su opcion: ");
    scanf("%d", &eleccion);


    switch(eleccion){

    case 1: printf("\n\n\t\tIngrese el termino que quiere calcular: ");
            scanf("%d", &terminoSolicitado);
            CalcularTermino(primerTermino, razonAritmetica, terminoSolicitado);
        break;

    case 2: printf("\n\n\t\tIngrese la cantidad de terminos que desee calcular: ");
            scanf("%d", &terminoSolicitado);
            CalcularPrimerosTerminos(primerTermino, razonAritmetica, terminoSolicitado);
        break;

    case 3: printf("\n\n\t\tIngrese hasta que termino quiere sumar: ");
            scanf("%d", &terminoSolicitado);
            CalcularSumaPrimerosTerminos(primerTermino, razonAritmetica, terminoSolicitado);
            break;

    default: printf("\t\tIngrese una opcion valida");
    }

}

// Implementacion de las funciones
int CalcularTermino(int primerTermino, int razonAritmetica, int terminoSolicitado){
    // Se aplica la formula de termino general de la sucesion aritmetica
    int terminoCalculado = primerTermino + (terminoSolicitado - 1)*razonAritmetica;
    printf("\t\tEl termino es %d", terminoCalculado);
    }

int CalcularPrimerosTerminos(int primerTermino, int razonAritmetica, int terminoSolicitado){

    // Se declara un array para usarlo como lista para guardar los terminos calculados
    int primerosTerminos[terminoSolicitado];

    // Se usa un ciclo for para cargar los terminos que se van calculando
    int i;
    for(i=0;i<terminoSolicitado;i++){
    primerosTerminos[i]= primerTermino + (i*razonAritmetica); //Se altera la formual por convenciones del lenguaje C
    }
    printf("\n\t\t");
    printf("Los primeros %d terminos son: \n", terminoSolicitado);
    printf("\n\t\t");
    // Se usa un ciclo for para mostrar los terminos de la sucesion
    for(i=0;i<terminoSolicitado;i++){
        printf("[%d]", primerosTerminos[i]);
    }
}

int CalcularSumaPrimerosTerminos(int primerTermino, int razonAritmetica, int terminoSolicitado){

    int valorTerminoSolicitado = primerTermino + (terminoSolicitado-1)*razonAritmetica; // Se calcula el valor del termino solicitado
    int sumaTotal = terminoSolicitado*(primerTermino + valorTerminoSolicitado)* 0.5;    // Se aplica la formula de la suma de los primeros n terminos de la sucesion aritmetica
    printf("\n\n\t\tLa suma de los primeros %d terminos es: %d",terminoSolicitado,sumaTotal );
}
