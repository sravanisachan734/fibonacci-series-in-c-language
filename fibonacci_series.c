#include<stdio.h>
int main(){
    int fo=0,f1=1,f2,i;
    printf("%d%d",fo,f1);
    for(i=1;i<=8;i++)
    {
        f2=fo+f1;
        printf("%d",f2);
        fo=f1;
        f1=f2;
    }
    return 0;
}