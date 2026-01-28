+#include <stdio.h>
int main(){
    int n,m,i,moyenne,somme=0,cpt=0;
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
        if(m%2==0){
                cpt++;
                somme+=m;
        }
    }
    moyenne=somme/cpt;
    printf("la moyenne des entiers pairs est:%d\n",moyenne);
return 0;
}
