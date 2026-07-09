#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <ctype.h>
#include <string.h>
#define TITULO "Adivinar el Numero"



void boundary(char c, int n);
void mark(const char *mensaje);
int validate(const char *mensaje);

int take_int (int maximum);
char take_char (const char *prompt, const char *pattern);

int main() {
    boundary ('-', 50);       
	mark (TITULO);
	boundary ('-', 50);
    int fin = 0;
    int rng;
    int turnos=0;


srand(time(NULL)); 

    rng = rand() % 100;

    do {
        turnos++;
        fprintf(stdout, "\nAdivina el numero (0-99): ");
        int intento = take_int(99);
            if (rng == intento) {
                fprintf(stdout, "Felicidades! Has adivinado el numero en %d intentos\n", turnos);
                fin = validate("Jugar de nuevo?");
                    if (fin == 0) {
                        rng = rand() % 100;
                        turnos = 0;
                    }
                    else {return 0;}
                
                }   
            else if (rng > intento) {
                fprintf(stdout, "El numero es mayor\n");
            }
            else if (rng < intento) {
                fprintf(stdout, "El numero es menor\n");
            }

} while (fin != 1);



    return 0;
}




      //BOUNDARYBOUNDARYBOUNDARYBOUNDARBOUNDARYBOUNDARYBOUNDARYBOUNDARYBOUNDARY

	void boundary (char c, int n) {
	int i;

	for (i=n; i!=0; i--) {
		fprintf(stdout, "%c", c);
		}
	fprintf(stdout, "\n");
return;
}


        //MARKMARKMARKMARKMARKMARKMARKMARKMARKMARKMARKMARKMARKMARKMARKMARKMARKMARK
void mark (const char *mensaje) {     
		printf ("%s\n", mensaje);   
	return;
}



    //VALIDATEVALIDATEVALIDATEVALIDATEVALIDATEVALIDATEVALIDATEVALIDATEVALIDATE

    int validate (const char *mensaje) {
	char respuesta;
	int resultado;

respuesta = take_char (mensaje, "YN");
printf("%c", respuesta);
if	(respuesta == 'Y') {resultado = 0;}
else {resultado = 1;}

return resultado; 
}

//TAKE_INTTAKE_INTTAKE_INTTAKE_INTTAKE_INTTAKE_INTTAKE_INTTAKE_INTTAKE_INTTAKE_INT

int take_int(int maximum) {
    char buffer[256];
    char extra[256];
    int codigo=-1;
    int asignaciones;

    while (codigo<0 || codigo>maximum) {
        
        fgets(buffer, sizeof(buffer), stdin);

        asignaciones = sscanf(buffer, "%d%s", &codigo, extra);

        if (asignaciones != 1) {
            fprintf(stdout, "Wrong input. Please enter a valid integer between 0 and %d: ", maximum);
            continue;}
    }

    return codigo;
}


char take_char(const char *prompt, const char *pattern) {
    char respuesta;
    char extra[256];
    char buffer[256];
    char *fin;
    int asignados;

    do {
        fprintf(stdout, "%s (%s): ", prompt, pattern);
        
        fgets(buffer, sizeof(buffer), stdin);

        asignados = sscanf(buffer, " %c%s", &respuesta, extra);

        if (asignados != 1) {
            continue;
        }

        respuesta = toupper(respuesta);

        fin = strchr(pattern, respuesta);

    } while (fin == NULL);

    return respuesta;
}
