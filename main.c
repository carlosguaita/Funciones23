#include <stdio.h>
#include <string.h>

int leerNombre(char noms[5][20], int n);
void leerCadena(char cadena[], int n);

int main (int argc, char *argv[]) {

    char nombres[5][20];

    int cont = 0;

    for (int i = 0; i < 3; i++)
    {
        cont = leerNombre(nombres,cont);
    }
    for (int i = 0; i < cont; i++)
    {
        printf("%s\n",nombres[i]);
    }
    
    return 0;
}

int leerNombre(char noms[5][20], int n){
    printf("Ingrese el nombre de la persona %d: ",n + 1);
    leerCadena(noms[n],20);
    return n + 1;
}

void leerCadena(char cadena[], int n){
    int len;
    getchar();
    fgets(cadena,n,stdin);
    len = strlen(cadena) - 1;
    cadena[len] = '\0';
}