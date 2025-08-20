 
 // calculetor using function
 #include<stdio.h>
 int main(){
    int add();
    int sub();
    int multi();
    int div();
    int my_pow();
    int menu;
    do{
    printf("*************************************\n");
      printf("######CALCULATER#######\n");
      printf("1.ADD\n");
       printf("2.SUB\n");
       printf("3.MULTI\n");
       printf("4.DIVID\n");
       printf("5.power\n");
       printf("6.exit\n");
     printf("*************************************\n");
     scanf("%d",&menu);
     switch(menu){
         case 1:
         //printf("Add\n");
         add();
         break;
         case 2:
       //  printf("SUB\n");
       sub();
         break;
         case 3:
        // printf("MULTI\n");
        multi();
         break;
         case 4:
        // printf("Divied\n");
        div();
         break;
         case 5:
        my_pow();
         break;
         case 6:
          printf("Exit\n");
         break;
     }
    }while(menu!=6);  
    return 0;
}
// create add fun
int add(){
    int x,y,result;
    printf("Enter first number\n");
    scanf("%d",&x);
    printf("Enter second number");
    scanf("%d",&y);
     result=x+y;
     printf("result:%d\n",result);
    }
    // sub
 int sub(){
    int x,y,result;
    printf("Enter first number\n");
    scanf("%d",&x);
    printf("Enter second number");
    scanf("%d",&y);
     result=x-y;
     printf("result:%d\n",result);
}
// multi
int multi(){
     int x,y,result;
    printf("Enter first number\n");
    scanf("%d",&x);
    printf("Enter second number");
    scanf("%d",&y);
    result=x*y;
     printf("result:%d\n",result);
}
int div(){
      int x,y,result;
    printf("Enter first number\n");
    scanf("%d",&x);
    printf("Enter second number");
    scanf("%d",&y);
     if(y==0){
         printf("error we cant divied zero\n");
     }
     result=x/y;
     printf("result:%d\n",result);
}
int my_pow(){
   int power=1;
    int x,y;
    printf("Enter first number\n");
    scanf("%d",&x);
    printf("Enter second number");
    scanf("%d",&y);
    for(int i=0; i<y;i++){
        power*=x;
    }
    printf("power:%d\n",power);
}
 