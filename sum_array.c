#include<stdio.h>
int main(){
    /// variable declarartion
    int size,i,sum=0;
    printf("Enter your size:");
    scanf("%d",&size);
    int arr[size];

    // mechanism
    for(i=0;i<=size;i++){
        int a= i+1;
          printf("Enter your element no.%d :",a);
        scanf("%d",&arr[i]);
        sum = sum + arr[i];
    }
    printf("The sum of array is :%d",sum);

}