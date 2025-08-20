#include<stdio.h>
#include<string.h>
#include<stdbool.h>
#define INVENTORY_MAX 200



void admin_menu();
void customer_menu();
bool verifyAdmin();

int main(){

    int rolechoice;

    printf("\n==Welcome to the Shop System.==");

    printf("\n");
    printf("\n--- Log In Menu---");


    printf("\n1. Admin\n2. Customer\n");
    printf("Choose your role:\n");
    scanf("%d", &rolechoice);


    switch(rolechoice){

        case 1:
           if(verifyAdmin()){
           admin_menu();
           }
           break;

        case 2:
           customer_menu();
           break;

        default:
           printf("Invalid choice. Exiting...");
    }

       printf("\n");

    return 0;
} 

void customer_menu(){
    printf("\nSorry Customer Menu is still at work...\nExiting...\n");
}




typedef struct{
    int id;
    char name[50];
    int quantity;
    float price;
} Item;

    Item inventory[INVENTORY_MAX]; //Should be declared outside the function as global variables so it can be shared across functions
    int invSize = 0;

void addInventoryItem(){

    char choice;

    if (invSize>=INVENTORY_MAX)
    {
        printf("Inventory is full!!\nExiting...");
        return;
    }

    printf("\nAdding items to the inventory...\n");

    do{
        printf("\nAdding item %d to the inventory\n", invSize+1);

        printf("Enter the item id:");
        scanf("%d", &inventory[invSize].id);

        printf("Enter item name:");
        scanf(" %[^\n]", &inventory[invSize].name);

        printf("Enter item quantity:");
        scanf("%d", &inventory[invSize].quantity);

        printf("Enter item price:");
        scanf("%f", &inventory[invSize].price);

        invSize++;

        printf("Do you want to enter another item? (y/n):");
        scanf(" %c", &choice);



    }while(choice== 'y' || choice=='Y');
}


void viewInventory(){

        char addchoice;
        int i;

        if (invSize == 0)
        {
            printf("\nInventory is empty.\n");

            printf("Do you want to add items?(y/n):");
            scanf(" %c", &addchoice);

                 if(addchoice == 'y' || addchoice == 'Y')
                 {
                    addInventoryItem();
                 }

                 return;
                }

        else //If inventory is not empty
                 {
        printf("\n== INVENTORY ==\n");
        printf("ID\tName\t\tQuantity\tPrice\n");

        for(i=0 ; i<invSize ; i++)
        {
            printf("%d\t%-15s\t\t%d\t%.2f \n", inventory[i].id, inventory[i].name, inventory[i].quantity, inventory[i].price);
        }
      }
    }


    

void admin_menu(){

        int adminchoice;
        do{
        printf("\n== Admin menu ==\n\n");

        printf("What would you like to do?\n");
        printf("1.Add inventory items\n2.View Inventory\n3.Log out\n");
        printf("Enter choice: ");
        scanf("%d", &adminchoice);

            switch(adminchoice){
            
            case 1:
            addInventoryItem();
            break;

            case 2:
            viewInventory();
            break;

            case 3:
            printf("Logging out of Admin Menu...\n");
            break;

            default:
            printf("Invalid choice. Try again\n");  
            break; 
        }

    } while(adminchoice != 3); //(do...while) After every choice keep looping back to the admin menu till you choose 3 to log out
    printf("Bye!\n");
}



bool verifyAdmin(){

    char password[10];
    char correctPassword[10] = "admin123";
    int attempts = 3;

    while(attempts !=0 ){
    printf("\nEnter the Admin Password:");
    scanf("%s" , password);

    if (strcmp(password, correctPassword) == 0){
        printf("\nPassword correct!\n");
        return true;
    }

    else{
        printf("Incorrect password.\nTry again!...\n\nYou have %d attempts left" , attempts-1);
        attempts--;
    }
    }

    printf("\nToo many attempts!!\nAccess Denied\nExiting...");
    return false;

}




// ***Learn file handling...save data in files





















