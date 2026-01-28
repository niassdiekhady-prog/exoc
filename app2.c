#include <stdio.h>
int main(){
    int n,m,i,moyenne,nbrentier,somme=0,cpt=0;
    do{
        printf("saisir un nombre entier positif\n");
        scanf("%d",&n);
        if(n<0){
            printf("erreur: l'entier doit etre positif\n");
        }
    }while(n<0);
    for(i=0;i<n;i++){
            do{
        printf("saisir un entier positif\n");
        scanf("%d",&m);
        }while(m<0);
        if(m%2!=0){
                cpt++;
                somme+=m;
        }
    }
    nbrentier=somme/cpt;
    printf("les nombres entiers impairs sont:%d\n",nbrentier);
return 0;

}
