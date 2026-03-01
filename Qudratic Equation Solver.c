#include <stdio.h>
#include <math.h>
int main(){
printf("qudratic equation solver");
int x,y,r;
printf("input coefficient of x^2 with respective sign=");
scanf("%d",&x);
printf("input coefficient of x with respective sign=");
scanf("%d",&y);
printf("input coefficient term with respective sign=");
scanf("%d",&r);

int z,k,s;
z=y*y;
k=4*x*r;
s=z-k;

printf("%d",s);
if (s==0){
        printf("\nThe roots will be equal & real as Determinent =0");
    }
    else if(s<0){
        printf("\nThe roots will be complex as Determinent <0 ");
    }
    else{
        printf("\nThe roots will be real & Distinct as Determinent >0");
    }

if (s>=0){
    double d;
d=sqrt(s);
printf("\nThe Determinent is %.21f",d);
double g,h;
    g=(-1*y)-d;
    h=(-1*y)+d;

    double e,t;
    e=g/(2*x);
    t=h/(2*x);

    printf("\nThe roots of qudratic equations are as follow=");
    printf("\nThe 1st root is %.21f",e);
    printf("\nThe 2nd root is %.21f",t); 
}
else {
printf("\nThe Determinent is negative");
printf("\nThe roots will be complex");
printf("\nThe complex roots are as follow");
int d;
d=sqrt(s*-1);
float g;
g=(-1*y);
int t;
t=2*x;
printf("\nThe 1st root is (%f-%di)/%d",g,d,t);
printf("\nThe 2nd root is (%f+%di)/%d",g,d,t);

}
return 0;
}