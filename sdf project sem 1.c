#include<stdio.h>
#include<string.h>
#include<ctype.h>
void caeserencrypt (char text[], int shift);
void caeserdecrypt(char text[], int shift);
void xorencryptanddecrypt(char text[], char key[]);

 int main()
 {
  char text[1000];
  char key [100];
  int choice, shift , method;

   printf(" Text Encryption and Decryption\n ");
   printf("1: Caese cipher\n");
   printf("2: XOR ENCRYPTION\n");
   printf(" enter choice 1 or 2\n ");
   scanf("%d",&method);
   printf(" Enter text\n");
   scanf("%s",text);
   if (method==1)
   {
   printf("Enter shift value (1-25):");
   scanf("%d",&shift);
   printf("1 : encrypt\n2: decrypt\n");
   printf("Enter choice");
   scanf("%d",&choice);

   if (choice==1)
   {
      caeserencrypt(text,shift);
     printf("Encrypted text is %s",text);
   }
   else if(choice==2);
   {
        caeserdecrypt(text,shift);
        printf("Decrypted text is %s",text);
   }
   }
   else if(method==2);
   {
       printf(" encrytion key is :");
       scanf("%d",key);
       printf("1: encrypt\n2:decrypt");
       printf("Enter choice");
       scanf("%d",&choice);

   if (choice==1)
   {
     xorencryptanddecrypt(text,key);
     printf("Encrypted text is %s",text);
   }
   else if(choice==2);
   {
    xorencryptanddecrypt(text,key);
    printf("Decrypted text is %s",text);
   }
   }
   return 0;
  }
void caeserencrypt (char text[], int shift)
{
    shift=shift%26;
    for(int i=0;i<text[i]!=/0;i++)
    {
      char ch =text{i};
      if(ch>='A'&&ch<='Z')
      {

          text[i]=[[ch-'A'+shift]%26]+'A';
      }
      else if (ch>='a'&&ch<='z')
      {
          text[i]=[[ch-'a'+shift]%26]+'a';
      }
    }
}
}
void caeserdecrypt(char text[], int shift)
{
    caeserencrypt(text,26-shift)
}
void xorencryptanddecrypt(char text[], char key[])
{
    int textlen = strlen(text);
    int keylen  = strlen(key);
    for (int i =0;i<textlen;i++)
    {
        text[i]=text[i]^key{i%keylen};
    }
}
