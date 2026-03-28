#include <stdlib.h> /* nos da rand() y srand() */
#include <time.h> /* nos da time*/
#include <stdio.h>

// srand(time(NULL)); /* 'semilla' - sin esto simpre hara el mismo numero*/
// int secret = rand() % 100 + 1; /*1 - 100*/

int main(void)
{
    int secret, tryout, tries;
    char reset;
    srand(time(NULL)); /* 'semilla' - sin esto simpre hara el mismo numero*/

      /* ── loop EXTERIOR: repite el juego completo ── */
    do{
        /* Reiniciar todo al comienzo de cada partida */
    secret = rand() % 100 + 1;
    tries = 0;

    printf("== Adivina el numero ==\n");
    printf("Un numero entre 1 y 100. Solo 7 intentos\n\n");

     /* ── loop INTERIOR: repite cada intento ── */
    do {
        printf("Cual crees?: ");
        scanf("%d", &tryout);
        tries++;  /* intentos = intentos + 1  (igual que en C#) */
        
        if (tryout < secret){
            printf("Muy bajo, vuelve a intentarlo.\n");
        } else if ( tryout > secret){
            printf("Uff muy alto, vuelve a intentarlo.\n");
        } else {
            printf("\n!Que comes que adivinas, lo adivinaste es %d intentos.\n", tries);
        }

        } while (tryout != secret && tries < 7);
        /* Si se acabaron los intentos sin adivinar */
        if(tryout != secret ){    
          printf("Perdiste el numero es %d. \n", secret);
         }
         /* Preguntar si quiere jugar de nuevo */
         printf("\nJugar otra vez? (s/n): ");
         while (getchar() != '\n'); /* limpiar buffer */
         scanf("%c1", &reset);
    } while (reset =='s');
        
    printf("Fin del juego.\n");
    return 0;
    }


