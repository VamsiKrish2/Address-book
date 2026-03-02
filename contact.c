#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "contact.h"
#include "file.h"
#include "populate.h"


void listContacts(AddressBook *addressBook, int sortCriteria) 
{
  for (int i = 0; i < addressBook->contactCount - 1; i++)
    {
        for (int j = 0; j < addressBook->contactCount - i - 1; j++)
        {
            int cmp = 0;
            if (sortCriteria == 1)
                cmp = strcmp(addressBook->contacts[j].name, addressBook->contacts[j + 1].name);
            else if (sortCriteria == 2)
                cmp = strcmp(addressBook->contacts[j].phone, addressBook->contacts[j + 1].phone);
            else if (sortCriteria == 3)
                cmp = strcmp(addressBook->contacts[j].email, addressBook->contacts[j + 1].email);
            if (cmp > 0)
            {
                Contact temp = addressBook->contacts[j];
                addressBook->contacts[j] = addressBook->contacts[j + 1];
                addressBook->contacts[j + 1] = temp;
            }
        }
    }
    printf("Name\tphone_no\tEmail\n");
    for( i=0;i<(addressBook->contactCount);i++)
    {
        printf("%s\t%s\t\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    }
  
    }// Sort contacts based on the chosen criteria
    

void initialize(AddressBook *addressBook) {
    addressBook->contactCount = 0;
    populateAddressBook(addressBook);
    
    // Load contacts from file during initialization (After files)
    //loadContactsFromFile(addressBook);
}

void saveAndExit(AddressBook *addressBook) {
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}


void createContact(AddressBook *addressBook)
{
	/* Define the logic to create a Contacts */
    
}

void searchContact(AddressBook *addressBook) 
{
    /* Define the logic for search */
}

void editContact(AddressBook *addressBook)
{
	/* Define the logic for Editcontact */
    
}

void deleteContact(AddressBook *addressBook)
{
	/* Define the logic for deletecontact */
   
}
