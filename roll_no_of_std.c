//find the mark of the student and find the lowest mark of the student and prints it's mark along with it's Roll_no.
#include<stdio.h>
int main(){

    // variable declaration
    int size,i,maxi=-1;
    

    printf("Enter your range :");
    scanf("%d",&size);
    int std[size];

    for(i=0;i<size;i++){
        int std[i];
        printf("Enter your marks :->");
        scanf("%d",&std[i]);

          if(maxi<std[i]){
            maxi=std[i];
        }
    }
    for(i=0;i<size;i++){
    
        printf("\n Roll no. %d has mark %d",i,std[i]);

    }
    printf("\n Maximum no is %d",maxi);
}