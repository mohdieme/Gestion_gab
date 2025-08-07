#include <stdio.h>
#include <string.h>
#include <ctype.h>
#include <stdlib.h> 
#include <time.h>

//Je crée une strusture client 
typedef struct {
    int numero_compte;
    char mot_de_pass[50];
    float solde;
    char date_retrait[100];

} Client;
/////////////////////////////DATE RETRAIT
void obtenir_date_retrait(char *buffer, int taille) {
    time_t maintenant = time(NULL);
    struct tm *temps = localtime(&maintenant);
    strftime(buffer, taille, "%d/%m/%Y %H:%M:%S", temps);
}
/////////////FONCTION POUR CREER UN FICHIER
void enregistrer_clients(Client client) {
    FILE *f = fopen("clients.txt", "a"); // écrase et écrit

    if (f == NULL) {
        printf("Erreur lors de l'ouverture du fichier.\n");
        return;
    }
    fprintf(f, "Numéro de compte : %d\n", client.numero_compte);  
    fprintf(f, "Solde : %.2f FCFA\n", client.solde);
    fprintf(f, "Mot de passe : %s\n", client.mot_de_pass);
    fprintf(f, "Date de retrait : %s\n", client.date_retrait);
    fclose(f);
}
 
int main(){
    int num_compte=0;
    char buffer[100];
    int valide;
    /*creer une structure pour stocker pour chaque client ces informations
        Je crée un tableau de client
    */
   Client clients[5];
   //ON PEUT UTILISER UNE BOUCLE POUR REMPLIR LE TABLEAU DE CLIENT
   //PREMIER CLIENT
   //ACTION A RECUPERE POUR LA GESTION DES INCIDENTS
   clients[0].numero_compte = 49;
    strcpy(clients[0].mot_de_pass, "test");
    clients[0].solde = 1200.5;
    //DEUXIEME CLIENT
    clients[1].numero_compte = 123459;
    strcpy(clients[1].mot_de_pass, "dieme");
    clients[1].solde = 5200.5;
    //J'UTILISE UNE BOUCLE POUR PARCOURIR LE TABLEAU DE CLIENT ET L'AFFICHE
    for(int i = 0; i< 2; i++){
        printf("les information du client sont %d %s %f", clients[i].numero_compte, 
            clients[i].mot_de_pass, clients[i].solde);
            printf("\n");
    }
    /*
        ON ME DEMANDE DE TESTER LE NUMERO DE COMPTE ET CE DERNIER NE PASS QUE LORSQUE CE CORRECT 
        C'EST À DIRE IL EST DANS MON TABLEAU
    */
   //JE DECLARE UN COMPTEUR POUR LE NOMBRE DE TENTATIVE
   int cpt=0;
   int tentative=0;
   //JE FAIS LE CONTROLE DE SAISI DU NUMERO DE COMPTE AVANT DE PARCOURIR LE TABLEAU

  // printf("Veiller saisir votre numero de compte");
  // scanf("%d", &num_compte);
  // while(num_compte)
 /* do{
      printf("Veiller saisir votre numero de compte : ");
      num_compte = getchar();//POURQUOI IL AFFECTE LES ASCII
      printf("continuer %d \n", num_compte);
     while (getchar() != '\n');
     tentative++;
 
  }while(!isdigit(num_compte) && tentative < 3);*/
  ///////////////////////////////////////////AUTRE SOLUTION

  do {
        printf("Veuillez saisir votre numéro de compte : ");
        scanf("%s", buffer);

        // Vérification : tous les caractères sont-ils des chiffres ?
        valide = 1;
        for (int i = 0; i < strlen(buffer); i++) {
            if (!isdigit(buffer[i])) {
                valide = 0;
                break;
            }
        }

        if (!valide) {
            printf("Erreur : veuillez entrer uniquement des chiffres.\n");
        }

        tentative++;

    } while (!valide && tentative < 3);

    if (valide) {
        num_compte = atoi(buffer); // convertir en entier
        printf("Numéro de compte valide : %d\n", num_compte);
    } else {
        printf("Trop de tentatives. Fin du programme.\n");
    }
  ///////////////////////////////////////////////
  //printf("le nombre de tentative %d", num_compte);
   //LA RECHERCHER DU NUMERO DANS LE TABLEAU
   if(tentative < 3){
       printf("continuer %d \n", num_compte);
      for(int i = 0; i < 2; i++){
       
       if(clients[i].numero_compte == num_compte){
           //printf("top !");

            // === Vérification du mot de passe ===
            char mot_saisi[20];
            int essais_mdp = 0;
            int mdp_ok = 0;
            // === Vérification du mot de passe si c'est oki  ===
            do {
                printf("Veuillez entrer votre mot de passe : ");
                scanf("%s", mot_saisi);
        
                if (strcmp(mot_saisi, clients[i].mot_de_pass) == 0) {
                    mdp_ok = 1;
                    break;
                } else {
                    printf("Mot de passe incorrect.\n");
                }

                essais_mdp++;
    
             }while (essais_mdp < 3 && !mdp_ok);
               if (!mdp_ok) {
                printf("Veuillez réessayer plus tard.\n");
                return 1;
            }
            // === MENU CHOIX  ===
           int choix;
            
            printf("Menu :\n");
            printf("1 : Consultation du solde\n");
            printf("2 : Retrait\n");
            printf("Entrez votre choix : ");
            scanf("%d", &choix);
             if (choix == 1) {
                printf("Votre solde est : %.2f FCFA\n", clients[i].solde);
            }else if (choix == 2) {
                float montant;
                printf("Entrez le montant à retirer : ");
                scanf("%f", &montant);

                if (montant <= clients[i].solde) {
                   // clients[i].date_retrait = obtenir_date_retrait(clients[i].date_retrait, sizeof(clients[i].date_retrait));
                    obtenir_date_retrait(clients[i].date_retrait, sizeof(clients[i].date_retrait));

                    clients[i].solde -= montant;
                    printf("Retrait effectué avec succès.\n");
                    printf("Nouveau solde : %.2f FCFA\n", clients[i].solde);
                     // Enregistrer uniquement le client courant
                     enregistrer_clients(clients[i]);
                     
                } else {
                    printf("Fonds insuffisants.\n");
                }
                 }
       }
       else{
           cpt++;
       }
   }
   }else{
       printf("Veiller patientez une minute svp! \n");
   }
  // printf("le nombre de tentative %d", cpt);
  //CREER UN FICHIER ET UN SYSTEME D'HISTORIQUE
    return 0;
}