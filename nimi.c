#include <stdio.h>

int main() {
    char nom[50];
    int notes;
    int total = 0;
    float moyenne;
    int max, min;
    int reussi = 0, echoue = 0;
    int i;
    int parfaite = 0; 
    char mention;
    printf("Gestion des notes\n");
    printf("Nom de l'étudiant : \n");
    scanf("%c",nom);

    for (i = 0; i < 5; i++) {
        int note;
            printf("Saisissez la note %d : ", i + 1);
            scanf("%d", &note);
            if (note < 0 || note > 100) {
                printf(" Erreur : la note doit etre entre 0 et 100.\n");
        }
        printf("saisir tes notes /\n");
        scanf("%d",note);


    while (note < 0 || note > 100);

        notes[i] = note;
        total = total+ note;

        if (note >= 50) {
            reussi++;
        } else {
            echoue++;
        }

        if (note == 100) {
            parfaite = 1;
        }
     if (note<40)
     {
        printf("A");
     }
     else if (note>40 && note<70)
     {
        printf("B");
     }
     else if (note<70 && note>90)
     {
        printf ("C");

    }
    else
    {
        printf("D");
    }
    

     
     
     
        printf("l'etudiant qu as la nom %c a eu la note %d avec une mention %d ");
        return 0 ;


    }
    