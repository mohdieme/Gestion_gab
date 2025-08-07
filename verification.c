#include <stdio.h>
#include <string.h>

int main() {
    //int som, a,b;
    //printf("Bonjour, monde !\n");
    //REMPLIR LES CNI ET LES PASSPORTS
    int tabCni[] = {12, 23,56,37,67};
    char tabPassport[] = {'A','B','C','D','E' };
    //LE CONTROLE DE SAISI POUR LE CHOIX
    int  cni;
    char passport, prenom[15];
      char choix;
      char nom[10];
      char sexe[10];

    do {
        /*
        choix = getchar();  // Lecture d’un seul caractère

        // Vider le buffer (jusqu’à '\n') pour éviter que la boucle tourne en boucle
        while (getchar() != '\n');
        choix != '1' && choix != '2'
        strcmp(choix, "1") != 0 && strcmp(choix, "2") != 0
        */
        printf("Veiller saisir le justificatif  1 pour cni ou 2 pour passport : ");
       //fgets(choix, sizeof(choix), stdin);
        //choix[strcspn(choix, "\n")] = '\0'; // Enlève le saut de ligne
        choix = getchar();
        while (getchar() != '\n');
        if (choix != '1' && choix != '2') {
            printf("information incorrecte !\n");
        }

    } while (choix != '1' && choix != '2');

   /* do {

        printf("veiller choisir le type de justificatif, 1 : cni 2 : passport : ");
        scanf("%d", &choix);

        if (choix != 1 && choix != 2) {
            printf("Saisie invalide. Essayez encore.\n");
        }

    } while (choix != 1 && choix != 2);*/
    ///////////////////////
    //GERER LES CHAINES DE CARACTERES EN C
    ///////////////////: 
    printf("choix correct  \n ");
    if(strcmp(choix, "1")== 0 ){
        printf("veillez saisir le numero de votre piece ");
        scanf("%d", &cni);
        int temoin = 0;
        for(int i = 0; i< 5; i++){
            if(cni == tabCni[i]){
               /* printf("Veillez saisir votre nom : ");
                scanf("%c", &nom);
               printf("Veillez saisir votre prenom : ");
                scanf("%c", &prenom);
                printf("Veillez saisir votre sexe : ");
                scanf("%c", &sexe);
                printf("Nous vous souhaitons bon voyage Mr %c", nom);*/
                temoin++;
            }
            
        }
       if(temoin == 1){
           
           printf("veillez votre nom ");
             fgets(nom, sizeof(nom), stdin);
            nom[strcspn(nom, "\n")] = '\0'; 
            fgets(nom, sizeof(nom), stdin);
            nom[strcspn(nom, "\n")] = '\0'; 
             printf("veillez votre prenom "); 
             fgets(prenom, sizeof(prenom), stdin);
            prenom[strcspn(prenom, "\n")] = '\0'; 
            // printf("Saisir votre sexe : ");
             do {
        printf("Veiller saisir votre sexe");
       fgets(sexe, sizeof(sexe), stdin);
       sexe[strcspn(sexe, "\n")] = '\0'; // Enlève le saut de ligne

        if (strcmp(choix, "1") != 0 && strcmp(choix, "2") != 0) {
            printf("information incorrecte !\n");
        }

    } while (strcmp(choix, "1") != 0 && strcmp(choix, "2") != 0);
         
    
        }
         printf("Nous vous souhaitons bon voyage Mr %s", nom);
        printf(" %s",prenom);
    }
   // printf("saisir b");
    //scanf("%d", &b);
    //som=a+b;
    //printf("la somme est %d ", som);
    return 0;
}