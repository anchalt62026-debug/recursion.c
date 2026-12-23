#include<stdio.h>
int main(){
    int a,b,temp;
    printf("enter two numbers");
    scanf("%d%d",&a,&b);
    printf("\n before swapping");
    printf("\n a=%d,b=%d",a,b);

    //swapping values
    temp=a;
    a=b;
    b=temp;
    printf("\n\n after swapping");
    printf("\n a=%d,b=%d",a,b);
    return 0;
}