#include <stdio.h>
#include <string.h>

int main() {
    char motfix[] = "hello";   
    int taille = strlen(motfix);
    char tab[taille];
    int i;
    
    printf("_ _ _ _ _ \n");

 
    for(i = 0; i < taille; i++) {
        printf("Veuillez entrer le caractere %d : ", i+1);
        scanf(" %c", &tab[i]);
    }

    
    if(strncmp(tab, motfix, taille) == 0) {
        printf("Victoire ! Vous avez trouve le mot : %s\n", motfix);
    } else {
        printf("Game Over ! Le mot etait : %s\n", motfix);
    }

    return 0;
}
