#include <stdio.h>

int trouverMax(int notes[], int n){
    int max = notes[0];
    for (int i = 1; i < n; i++) {
        if (notes[i] > max) {
            max = notes[i];
        }
    }
    return max;
}

float calculerMoyenne(int notes[], int n) {
    float somme = 0.0;
    for (int i = 0; i < n; i++) {
        somme += notes[i];
    }
    return somme / n;
}

int trouverMin(int notes[], int n){
    int min = notes[0];
    for (int i = 1; i < n; i++) {
        if (notes[i] < min) {
            min = notes[i];
        }
    }
    return min;
}

int compterReussite(int notes[], int n){
    int compteur = 0;
    for (int i = 0; i < n; i++) {
        if (notes[i] >= 10) {
            compteur++;
        }
    }
    return compteur;
}

int main(){
    int n;
    int notes[30];
    int choix;
    
    printf("Entrez le nombre des etudiants (max 30): ");
    scanf("%d", &n);

    while (n < 1 || n > 30) {
        printf("Erreur: le nombre d'etudiants doit etre entre 1 et 30.\n");
        printf("Veuillez entrer un nombre valide: ");
        scanf("%d",&n);
    }

    for (int i = 0; i < n; i++) {
        printf("Entrez la note de l'etudiant %d (0-20): ", i+1);
        scanf("%d", &notes[i]);

        while(notes[i] < 0 || notes[i] > 20) {
            printf("la note de etudiant %d invalide !entre 0 et 20",n+1);
            scanf("%d", &notes[i]);
        }
    }
    printf("---------MENU---------------");
    printf("\n1 - Moyenne de la classe\n");
    printf("2 - Note la plus elevee\n");
    printf("3 - Note la plus faible\n");
    printf("4 - Nombre d'etudiants ayant reussi (>=10)\n");
    printf("Entrez votre choix:");
    scanf("%d", &choix);

    switch (choix) {
        case 1:
            printf("Moyenne de la classe: %.2f\n", calculerMoyenne(notes,n));
            break;
        case 2:
            printf("Note la plus elevee: %d\n", trouverMax(notes,n));
            break;
        case 3:
            printf("Note la plus faible: %d\n", trouverMin(notes,n));
            break;
        case 4:
            printf("Nombre d'etudiants ayant reussi: %d\n", compterReussite(notes,n));
            break;
        default:
            printf("Choix invalide!\n");
            break;
    }

    return 0;
}
