// Program: password Checker

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main()
{
// have a saved password
	char *savedPassword = "Founder2020";
    int passwordLength = strlen(savedPassword);
  
  // allocate memory for an entered password
    char *enteredPassword = (char *)malloc((passwordLength + 1) * sizeof(char));
    
	printf("%d",enteredPassword);
	  
    if(enteredPassword != NULL)
    {
    	//assign password to that memory
    	strcpy(enteredPassword,"Francis2022");

    	// compare both saved and entered password
    	if(strcmp(savedPassword,enteredPassword) == 0)
    	{
    		// return result
    		printf("Password correct!!!\n");

           // free the memory
    		free(enteredPassword);

			// make it null to avoid any futher way of memory leak.
    		enteredPassword = NULL;
    	}
    	else{
    		// error message
    		fprintf(stderr, "Not correct!!! try again later\n");
    	}
    }
return 0;
}