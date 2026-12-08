#include <stdio.h>
int main()
{
 char text[100];
 int key, choice, i;
 printf("================================\n");
 printf(" CAESAR CIPHER\n");
 printf("================================\n");
 printf("\nEnter the message: ");
 scanf("%s", text);
 printf("Enter the key: ");
 scanf("%d", &key);
 printf("\n1. Encryption");
 printf("\n2. Decryption");
 printf("\n\nEnter your choice: ");
 scanf("%d", &choice);
 if(choice == 1)
 {
 for(i = 0; text[i] != '\0'; i++)
 {
 if(text[i] >= 'A' && text[i] <= 'Z')
 {
 text[i] = (text[i] - 'A' + key) % 26 + 'A';
 }
 }
 printf("\nEncrypted Message: %s", text);
 }
 else if(choice == 2)
 {
 for(i = 0; text[i] != '\0'; i++)
 {
 if(text[i] >= 'A' && text[i] <= 'Z')
 {
 text[i] = (text[i] - 'A' - key + 26) % 26 + 'A';
 }
 }
 printf("\nDecrypted Message: %s", text);
 }
 else
 {
 printf("\nInvalid Choice!");
 }
 printf("\n\n================================");
 printf("\n PROGRAM ENDED");
 printf("\n================================");
 return 0;
}
