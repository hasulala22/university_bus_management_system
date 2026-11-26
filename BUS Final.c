#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAX_TICKETS 10
#define FILENAME "user_data.txt"

// Function prototypes
void printHeader();
void printOptions();
void signUp();
int signIn();
void welcomeMessage();
void chooseTime();
void chooseBusRoute();
void chooseBusType();

// User structure
struct User
{
    char   User_id[20];
    char password[20];
};

// Main function
int main()
{
    system ("color 0b");

    printHeader();

    int choice;

    do
    {
        printOptions();
        printf("\nEnter your choice: ");
        scanf("%d", &choice);
        system("cls");
        switch (choice)
        {
        case 1:
            signUp();
            break;
        case 2:
            if (signIn())
            {
                welcomeMessage();
                chooseTime();
                chooseBusRoute();
                chooseBusType();
            }
            else
            {
                printf("\n\t\t\t\tSign-in failed. Please try again.\n");
            }
            break;
        case 3:
        {
            printf("\n\t\t\t\t\t-------------------\n");
            printf("\t\t\t\t\t|About Our project|");
            printf("\n\t\t\t\t\t-------------------\n");
            printf("\n------------------------------------------------------------------------------------------------------------------------\n");
            printf("By using this project, the user can buy tickets very easily. Keeping in mind the user  this project has been \n made very simple and simple. With a few clicks the user can get his ticket.\n\n");

            printf("*We use:\n\n");
            printf("\t-->Function;\n\t-->Array;\n\t-->File;\n\t-->Loop;\n\t     *Do While loop;\n\t     *For loop;\n\t-->case\n");


        }
        break;
        case 4:
        {
            printf("\n\t\t\t\t\t----------\n");
            printf("\t\t\t\t\t|About Us|");
            printf("\n\t\t\t\t\t----------\n");
            printf("\t -----------------------------------------\n");
            printf("Member 1.| Name   :   Shahoriar Syeid\t\t |\n");
            printf("         | ID     :   0242310005101189\t\t |\n");
            printf("         | section:   64-B\t\t\t |\n");
            printf("         | Contact:   01316344342\t\t |\n");
            printf("         | Email  :   syeidshahoria120@gmail.com |\n");
            printf("\t -----------------------------------------\n\n");
            printf("\t -----------------------------------------\n");
            printf("Member 2.| Name   :   Md. Hasibul Islam\t\t |\n");
            printf("         | ID     :   0242310005101241\t\t |\n");
            printf("         | section:   64-B\t\t\t |\n");
            printf("         | Contact:   01890994530\t\t |\n");
            printf("         | Email  :   mdhasibul8018@gmail.com    |\n");
            printf("\t -----------------------------------------\n\n");
            printf("\t ----------------------------------------------\n");
            printf("Member 3.| Name   :   Md. Mirazul Islam\t\t      |\n");
            printf("         | ID     :   0242310005101190\t\t      |\n");
            printf("         | section:   64-B\t\t\t      |\n");
            printf("         | Contact:   ***********\t\t      |\n");
            printf("         | Email  :   ******************************  |\n");
            printf("\t ----------------------------------------------\n\n");
            printf("\t ----------------------------------------\n");
            printf("Member 4.| Name   :   Md. Arman Hossen\t\t|\n");
            printf("         | ID     :   0242310005101350\t\t|\n");
            printf("         | section:   64-B\t\t\t|\n");
            printf("         | Contact:   ***********\t\t|\n");
            printf("         | Email  :   ************************  |\n");
            printf("\t ----------------------------------------\n\n\n");
            printf("\t ----------------------------------------\n");
            printf("Member 5.| Name   :   Md. Bulbul Hasan\t\t|\n");
            printf("         | ID     :   0242310005101106\t\t|\n");
            printf("         | section:   64-B\t\t\t|\n");
            printf("         | Contact:   ***********\t\t|\n");
            printf("         | Email  :   ************************  |\n");
            printf("\t ----------------------------------------\n\n\n");
            printf("\t ----------------------------------------\n");
            printf("Member 6.| Name   :   Sourav Das\t\t|\n");
            printf("         | ID     :   *********************\t|\n");
            printf("         | section:   64-B\t\t\t|\n");
            printf("         | Contact:   ***********\t\t|\n");
            printf("         | Email  :   ************************  |\n");
            printf("\t ----------------------------------------\n\n\n");
            printf("\t\t\t\t\t\t    ---------- X X ----------\n");

        }
        break;
        case 5:
            printf("\n\t\t\t\tExiting the Daffodil Bus Management System. Goodbye!\n");
            exit(0);
        default:
            printf("\nInvalid choice. Please enter a valid option.\n");
        }
    }
    while (1);

    return 0;
}

// Function to print the header
void printHeader()
{
    printf("\n\t\t\t\t\t--------------------------------");
    printf("\n\t\t\t\t\t|Daffodil Bus Management System|");
    printf("\n\t\t\t\t\t--------------------------------\n\n");

}

// Function to print the main options
void printOptions()
{

    printf("\n-->Options:\n\n");
    //  printf("\n------------------------------------------------------------------------------------------------------------------------\n");
    printf("\n1.Sign Up;\n\n");
    printf("2.Sign In;\n\n");
    printf("3.About Our Project;\n\n");
    printf("4.About Us;\n\n");
    printf("5.Exit.\n\n");
    printf("------------------------------------------------------------------------------------------------------------------------\n");
}

// Function to sign up a new user
void signUp()
{
    welcomeMessage();
    printf("\n\t\t\t\t\t\t---------\n");
    printf("\t\t\t\t\t\t|Sign Up|");
    printf("\n\t\t\t\t\t\t---------\n");
    printf("\n**Enter your varsity's ID for sing up\n\n");

    struct User newUser;

    printf("\n-->Enter Your ID: ");
    scanf("%s", newUser. User_id);

    printf("-->Enter Password: ");
    scanf("%s", newUser.password);

    FILE *file = fopen(FILENAME, "a");
    if (file == NULL)
    {
        printf("\nError opening file for writing.\n");
        exit(1);
    }

    fprintf(file, "%s %s\n", newUser. User_id, newUser.password);
    fclose(file);

    printf("\n\n\t\t\t\tSign Up Successful!\n\n");

}

// Function to sign in an existing user
int signIn()
{
    welcomeMessage();
    printf("\n\t\t\t\t\t\t---------\n");
    printf("\t\t\t\t\t\t|Sign In|");
    printf("\n\t\t\t\t\t\t---------\n");
    printf("\n**Enter your varsity's ID & valid password for sing In\n\n");
    struct User loginUser;
    int success = 0;

    printf("\n-->Enter Your ID: ");
    scanf("%s", loginUser. User_id);

    printf("-->Enter Password: ");
    scanf("%s", loginUser.password);

    FILE *file = fopen(FILENAME, "r");
    if (file == NULL)
    {
        printf("\nError opening file for reading.\n");
        exit(1);
    }

    struct User tempUser;

    while (fscanf(file, "%s %s", tempUser. User_id, tempUser.password) != EOF)
    {
        if (strcmp(loginUser. User_id, tempUser. User_id) == 0 &&
                strcmp(loginUser.password, tempUser.password) == 0)
        {
            success = 1;
            break;
        }
    }

    fclose(file);

    return success;
}

// Function to display a welcome message
void welcomeMessage()
{
    printf("\n\t\t\t\t\t-------------------------------");
    printf("\n\t\t\t\t\t|Welcome To Daffodil Transport|");
    printf("\n\t\t\t\t\t-------------------------------\n\n");

}


// Function to choose the time
void chooseTime()
{
    system("cls");
    int timeChoice;

    welcomeMessage();
    printf("\t\t\t\t\t\t----------\n");
    printf("\t\t\t\t\t\t|Bus Time|\n");
    printf("\t\t\t\t\t\t----------\n");
    printf("\nChoose Time:\n");
    printf("1. 2:00 PM\n");
    printf("2. 4:00 PM\n");

    printf("\nEnter your choice: ");
    scanf("%d", &timeChoice);

    switch (timeChoice)
    {
    case 1:
        printf("\nYou choose 2:00 PM.\n");
        break;
    case 2:
        printf("\nYou choose 4:00 PM.\n");
        break;
    default:
        printf("\nInvalid choice. Please enter a valid option.\n");
    }

}

// Function to choose the bus route
void chooseBusRoute()
{
    system("cls");
    welcomeMessage();
    printf("\t\t\t\t\t\t------------\n");
    printf("\t\t\t\t\t\t|Bus Routes|\n");
    printf("\t\t\t\t\t\t------------\n");
    int routeChoice;

    printf("\nChoose Bus Route:\n");
    printf("1. Mirpur\n");
    printf("2. Dhanmondi\n");
    printf("3. Uttara\n");

    printf("\nEnter your choice: ");
    scanf("%d", &routeChoice);

    switch (routeChoice)
    {
    case 1:
        printf("\nYou choose Mirpur route.\n");
        break;
    case 2:
        printf("\nYou choose Dhanmondi route.\n");
        break;
    case 3:
        printf("\nYou choose Uttara route.\n");
        break;
    default:
        printf("\nInvalid choice. Please enter a valid option.\n");
    }
    system ("cls");
}

// Function to choose the bus type
void chooseBusType()
{
    system("cls");
    welcomeMessage();
    printf("\t\t\t\t\t\t------------\n");
    printf("\t\t\t\t\t\t|Bus  Types|\n");
    printf("\t\t\t\t\t\t------------\n");
    int busTypeChoice;

    printf("\nChoose Bus Type:\n");
    printf("1. Common\n");
    printf("2. Faculty\n");
    printf("3. Girl\n");

    printf("\nEnter your choice: ");
    scanf("%d", &busTypeChoice);

    switch (busTypeChoice)
    {
    case 1:
        chooseCommonBus();
        break;
    case 2:
        chooseFacultyBus();
        break;
    case 3:
        chooseGirlBus();
        break;
    default:
        printf("\nInvalid choice. Please enter a valid option.\n");
    }
    system ("cls");
}

// Function to choose the common bus
void chooseCommonBus()
{
    system("cls");
    welcomeMessage();
    printf("\t\t\t\t\t\t------------\n");
    printf("\t\t\t\t\t\t|Common Bus|\n");
    printf("\t\t\t\t\t\t------------\n");
    int commonBusChoice;

    printf("\nChoose Common Bus:\n");
    printf("1. Shurjomukhi 1\n");
    printf("2. Shurjomukhi 2\n");

    printf("\nEnter your choice: ");
    scanf("%d", &commonBusChoice);
    system ("cls");

    switch (commonBusChoice)
    {
    case 1:
    {
        welcomeMessage();
        printf("\t\t\t\t\t\t---------------\n");
        printf("\t\t\t\t\t\t|Shurjomukhi 1|\n");
        printf("\t\t\t\t\t\t---------------\n");
        printf("\nYou choose Shurjomukhi 1.\n\n");


        // Initialize tickets array (1 for available, 0 for sold)
        int tickets[MAX_TICKETS] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};

        int option, numTickets;

        do
        {
            // Display menu
            printf("\n**Purchase & Available Tickets : \n\n");
            printf("\n1. Display Available Tickets\n");
            printf("\n2. Purchase Tickets\n");
            printf("\n3. Exit\n\n");
            printf("Enter your option: ");
            scanf("%d", &option);
            system ("cls");
            switch (option)
            {
            case 1:
                welcomeMessage();
                printf("\t\t\t\t\t      -------------------\n");
                printf("\t\t\t\t\t      |Available Tickets|\n");
                printf("\t\t\t\t\t      -------------------\n\n");
                printf("------------------------------------------------------------------------------------------------------------------------\n");
                displayAvailableTickets(tickets);
                printf("------------------------------------------------------------------------------------------------------------------------\n");
                break;

            case 2:
                system ("cls");
                welcomeMessage();
                printf("\t\t\t\t\t     ----------------------\n");
                printf("\t\t\t\t\t     |Purchase Your Ticket|\n");
                printf("\t\t\t\t\t     ----------------------\n\n");
                printf("Enter the number of tickets to purchase: \n");
                scanf("%d", &numTickets);
                purchaseTicket(tickets, numTickets);
                break;

            case 3:
                printf("Exiting program. Thank you!\n");
                break;

            default:
                printf("Invalid option. Please try again.\n");
            }

        }
        while (option != 3);
    }
    break;
    case 2:
        welcomeMessage();
        printf("\t\t\t\t\t\t---------------\n");
        printf("\t\t\t\t\t\t|Shurjomukhi 2|\n");
        printf("\t\t\t\t\t\t---------------\n");
        printf("\nYou choose Shurjomukhi 2.\n");
        {

            // Initialize tickets array (1 for available, 0 for sold)
            int tickets[MAX_TICKETS] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};

            int option, numTickets;

            do
            {
                // Display menu
                printf("\n**Purchase & Available Tickets : \n\n");
                printf("\n1. Display Available Tickets\n");
                printf("\n2. Purchase Tickets\n");
                printf("\n3. Exit\n\n");
                printf("Enter your option: ");
                scanf("%d", &option);
                system ("cls");
                switch (option)
                {
                case 1:
                    welcomeMessage();
                    printf("\t\t\t\t\t      -------------------\n");
                    printf("\t\t\t\t\t      |Available Tickets|\n");
                    printf("\t\t\t\t\t      -------------------\n\n");
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    displayAvailableTickets(tickets);
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    break;

                case 2:
                    system ("cls");
                    welcomeMessage();
                    printf("\t\t\t\t\t     ----------------------\n");
                    printf("\t\t\t\t\t     |Purchase Your Ticket|\n");
                    printf("\t\t\t\t\t     ----------------------\n\n");
                    printf("Enter the number of tickets to purchase: ");
                    scanf("%d", &numTickets);
                    purchaseTicket(tickets, numTickets);
                    break;

                case 3:
                    printf("Exiting program. Thank you!\n");
                    break;

                default:
                    printf("Invalid option. Please try again.\n");
                }

            }
            while (option != 3);
        }
        break;
    default:
        printf("\nInvalid choice. Please enter a valid option.\n");
    }

}

// Function to choose the faculty bus
void chooseFacultyBus()
{
    system("cls");
    welcomeMessage();
    printf("\t\t\t\t\t\t-------------\n");
    printf("\t\t\t\t\t\t|Faculty Bus|\n");
    printf("\t\t\t\t\t\t-------------\n");
    int facultyBusChoice;

    printf("\nChoose Faculty Bus:\n");
    printf("1. Rojonigondha 1\n");
    printf("2. Rojonigondha 2\n");
    printf("3. Rojonigondha 3\n");

    printf("\nEnter your choice: ");
    scanf("%d", &facultyBusChoice);
    system ("cls");
    switch (facultyBusChoice)
    {
    case 1:
        welcomeMessage();
        printf("\t\t\t\t\t\t----------------\n");
        printf("\t\t\t\t\t\t|Rojonigondha 1|\n");
        printf("\t\t\t\t\t\t----------------\n");
        printf("\nYou choose Rojonigondha 1.\n");
        {

            // Initialize tickets array (1 for available, 0 for sold)
            int tickets[MAX_TICKETS] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};

            int option, numTickets;

            do
            {
                // Display menu
                printf("\n**Purchase & Available Tickets : \n\n");
                printf("\n1. Display Available Tickets\n");
                printf("\n2. Purchase Tickets\n");
                printf("\n3. Exit\n\n");
                printf("Enter your option: ");
                scanf("%d", &option);
                system ("cls");
                switch (option)
                {
                case 1:
                    welcomeMessage();
                    printf("\t\t\t\t\t      -------------------\n");
                    printf("\t\t\t\t\t      |Available Tickets|\n");
                    printf("\t\t\t\t\t      -------------------\n\n");
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    displayAvailableTickets(tickets);
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    break;

                case 2:
                    system ("cls");
                    welcomeMessage();
                    printf("\t\t\t\t\t     ----------------------\n");
                    printf("\t\t\t\t\t     |Purchase Your Ticket|\n");
                    printf("\t\t\t\t\t     ----------------------\n\n");
                    printf("Enter the number of tickets to purchase: ");
                    scanf("%d", &numTickets);
                    purchaseTicket(tickets, numTickets);
                    break;

                case 3:
                    printf("Exiting program. Thank you!\n");
                    break;

                default:
                    printf("Invalid option. Please try again.\n");
                }

            }
            while (option != 3);
        }
        break;
    case 2:
        welcomeMessage();
        printf("\t\t\t\t\t\t----------------\n");
        printf("\t\t\t\t\t\t|Rojonigondha 2|\n");
        printf("\t\t\t\t\t\t----------------\n");
        printf("\nYou choose Rojonigondha 2.\n");
        {

            // Initialize tickets array (1 for available, 0 for sold)
            int tickets[MAX_TICKETS] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};

            int option, numTickets;

            do
            {
                // Display menu
                printf("\n**Purchase & Available Tickets : \n\n");
                printf("\n1. Display Available Tickets\n");
                printf("\n2. Purchase Tickets\n");
                printf("\n3. Exit\n\n");
                printf("Enter your option: ");
                scanf("%d", &option);
                system ("cls");
                switch (option)
                {
                case 1:
                    welcomeMessage();
                    printf("\t\t\t\t\t      -------------------\n");
                    printf("\t\t\t\t\t      |Available Tickets|\n");
                    printf("\t\t\t\t\t      -------------------\n\n");
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    displayAvailableTickets(tickets);
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    break;

                case 2:
                    system ("cls");
                    welcomeMessage();
                    printf("\t\t\t\t\t     ----------------------\n");
                    printf("\t\t\t\t\t     |Purchase Your Ticket|\n");
                    printf("\t\t\t\t\t     ----------------------\n\n");
                    printf("Enter the number of tickets to purchase: ");
                    scanf("%d", &numTickets);
                    purchaseTicket(tickets, numTickets);
                    break;

                case 3:
                    printf("Exiting program. Thank you!\n");
                    break;

                default:
                    printf("Invalid option. Please try again.\n");
                }

            }
            while (option != 3);
        }
        break;
    case 3:
        welcomeMessage();
        printf("\t\t\t\t\t\t----------------\n");
        printf("\t\t\t\t\t\t|Rojonigondha 3|\n");
        printf("\t\t\t\t\t\t----------------\n");
        printf("\nYou choose Rojonigondha 3.\n");
        {

            // Initialize tickets array (1 for available, 0 for sold)
            int tickets[MAX_TICKETS] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};

            int option, numTickets;

            do
            {
                // Display menu
                printf("\n**Purchase & Available Tickets : \n\n");
                printf("\n1. Display Available Tickets\n");
                printf("\n2. Purchase Tickets\n");
                printf("\n3. Exit\n\n");
                printf("Enter your option: ");
                scanf("%d", &option);
                system ("cls");
                switch (option)
                {
                case 1:
                    welcomeMessage();
                    printf("\t\t\t\t\t      -------------------\n");
                    printf("\t\t\t\t\t      |Available Tickets|\n");
                    printf("\t\t\t\t\t      -------------------\n\n");
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    displayAvailableTickets(tickets);
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    break;

                case 2:
                    system ("cls");
                    welcomeMessage();
                    printf("\t\t\t\t\t     ----------------------\n");
                    printf("\t\t\t\t\t     |Purchase Your Ticket|\n");
                    printf("\t\t\t\t\t     ----------------------\n\n");
                    printf("Enter the number of tickets to purchase: ");
                    scanf("%d", &numTickets);
                    purchaseTicket(tickets, numTickets);
                    break;

                case 3:
                    printf("Exiting program. Thank you!\n");
                    break;

                default:
                    printf("Invalid option. Please try again.\n");
                }

            }
            while (option != 3);
        }
        break;
    default:
        printf("\nInvalid choice. Please enter a valid option.\n");
    }
    system ("cls");
}

// Function to choose the girl bus
void chooseGirlBus()
{
    system("cls");
    welcomeMessage();
    printf("\t\t\t\t\t\t----------\n");
    printf("\t\t\t\t\t\t|Girl Bus|\n");
    printf("\t\t\t\t\t\t----------\n");
    int girlBusChoice;

    printf("\nChoose Girl Bus:\n");
    printf("1. Oporajita 1\n");
    printf("2. Oporajita 2\n");
    printf("3. Oporajita 3\n");

    printf("\nEnter your choice: ");
    scanf("%d", &girlBusChoice);
    system ("cls");
    switch (girlBusChoice)
    {
    case 1:
        welcomeMessage();
        printf("\t\t\t\t\t\t-------------\n");
        printf("\t\t\t\t\t\t|Oporajita 1|\n");
        printf("\t\t\t\t\t\t-------------\n");
        printf("\nYou choose Oporajita 1.\n");
        {

            // Initialize tickets array (1 for available, 0 for sold)
            int tickets[MAX_TICKETS] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};

            int option, numTickets;

            do
            {
                // Display menu
                printf("\n**Purchase & Available Tickets : \n\n");
                printf("\n1. Display Available Tickets\n");
                printf("\n2. Purchase Tickets\n");
                printf("\n3. Exit\n\n");
                printf("Enter your option: ");
                scanf("%d", &option);
                system ("cls");
                switch (option)
                {
                case 1:
                    welcomeMessage();
                    printf("\t\t\t\t\t      -------------------\n");
                    printf("\t\t\t\t\t      |Available Tickets|\n");
                    printf("\t\t\t\t\t      -------------------\n\n");
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    displayAvailableTickets(tickets);
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    break;

                case 2:
                    system ("cls");
                    welcomeMessage();
                    printf("\t\t\t\t\t     ----------------------\n");
                    printf("\t\t\t\t\t     |Purchase Your Ticket|\n");
                    printf("\t\t\t\t\t     ----------------------\n\n");
                    printf("Enter the number of tickets to purchase: ");
                    scanf("%d", &numTickets);
                    purchaseTicket(tickets, numTickets);
                    break;

                case 3:
                    printf("Exiting program. Thank you!\n");
                    break;

                default:
                    printf("Invalid option. Please try again.\n");
                }

            }
            while (option != 3);
        }
        break;
    case 2:
        welcomeMessage();
        printf("\t\t\t\t\t\t-------------\n");
        printf("\t\t\t\t\t\t|Oporajita 2|\n");
        printf("\t\t\t\t\t\t-------------\n");
        printf("\nYou choose Oporajita 2.\n");
        {

            // Initialize tickets array (1 for available, 0 for sold)
            int tickets[MAX_TICKETS] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};

            int option, numTickets;

            do
            {
                // Display menu
                printf("\n**Purchase & Available Tickets : \n\n");
                printf("\n1. Display Available Tickets\n");
                printf("\n2. Purchase Tickets\n");
                printf("\n3. Exit\n\n");
                printf("Enter your option: ");
                scanf("%d", &option);
                system ("cls");
                switch (option)
                {
                case 1:
                    welcomeMessage();
                    printf("\t\t\t\t\t      -------------------\n");
                    printf("\t\t\t\t\t      |Available Tickets|\n");
                    printf("\t\t\t\t\t      -------------------\n\n");
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    displayAvailableTickets(tickets);
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    break;

                case 2:
                    system ("cls");
                    welcomeMessage();
                    printf("\t\t\t\t\t     ----------------------\n");
                    printf("\t\t\t\t\t     |Purchase Your Ticket|\n");
                    printf("\t\t\t\t\t     ----------------------\n\n");
                    printf("Enter the number of tickets to purchase: ");
                    scanf("%d", &numTickets);
                    purchaseTicket(tickets, numTickets);
                    break;

                case 3:
                    printf("Exiting program. Thank you!\n");
                    break;

                default:
                    printf("Invalid option. Please try again.\n");
                }

            }
            while (option != 3);
        }
        break;
    case 3:
        welcomeMessage();
        printf("\t\t\t\t\t\t-------------\n");
        printf("\t\t\t\t\t\t|Oporajita 3|\n");
        printf("\t\t\t\t\t\t-------------\n");
        printf("\nYou choose Oporajita 3.\n");
        {

            // Initialize tickets array (1 for available, 0 for sold)
            int tickets[MAX_TICKETS] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};

            int option, numTickets;

            do
            {
                // Display menu
                printf("\n**Purchase & Available Tickets : \n\n");
                printf("\n1. Display Available Tickets\n");
                printf("\n2. Purchase Tickets\n");
                printf("\n3. Exit\n\n");
                printf("Enter your option: ");
                scanf("%d", &option);
                system ("cls");
                switch (option)
                {
                case 1:
                    welcomeMessage();
                    printf("\t\t\t\t\t      -------------------\n");
                    printf("\t\t\t\t\t      |Available Tickets|\n");
                    printf("\t\t\t\t\t      -------------------\n\n");
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    displayAvailableTickets(tickets);
                    printf("------------------------------------------------------------------------------------------------------------------------\n");
                    break;

                case 2:
                    system ("cls");
                    welcomeMessage();
                    printf("\t\t\t\t\t     ----------------------\n");
                    printf("\t\t\t\t\t     |Purchase Your Ticket|\n");
                    printf("\t\t\t\t\t     ----------------------\n\n");
                    printf("Enter the number of tickets to purchase: ");
                    scanf("%d", &numTickets);
                    purchaseTicket(tickets, numTickets);
                    break;

                case 3:
                    printf("Exiting program. Thank you!\n");
                    break;

                default:
                    printf("Invalid option. Please try again.\n");
                }

            }
            while (option != 3);
        }
        break;
    default:
        printf("\nInvalid choice. Please enter a valid option.\n");
    }
    system ("cls");
}
// Function to display available tickets
void displayAvailableTickets(int tickets[])
{

    printf("Available Tickets:\n\n");
    for (int i = 0; i < MAX_TICKETS; i++)
    {
        printf("Ticket %d: %s\n", i + 1, tickets[i] ? "Available" : "Sold");
    }
    printf("\n");
}

// Function to purchase tickets
void purchaseTicket(int tickets[], int numTickets)
{

    for (int i = 0; i < numTickets; i++)
    {
        int ticketNumber;
        printf("Enter the ticket number to purchase (1-%d): ", MAX_TICKETS);
        scanf("%d", &ticketNumber);

        // Check if the selected ticket is available
        if (ticketNumber < 1 || ticketNumber > MAX_TICKETS || !tickets[ticketNumber - 1])
        {
            printf("Invalid ticket selection or ticket already sold. Try again.\n");
            i--; // Retry the current iteration
        }
        else
        {
            // Mark the ticket as sold
            tickets[ticketNumber - 1] = 0;
            printf("Ticket %d purchased successfully!\n", ticketNumber);
        }
    }

}


