#include<stdio.h>
#include<conio.h>
#define MAX 50
int GST=0;

void displayMenu() {
    printf("\n================ SHOP MENU ================\n");
    printf("1. Cold coffee                - Rs.285\n");
    printf("2. Macha frappuccino          - Rs.350\n");
    printf("3. Iced latte                 - Rs.270\n");
    printf("4. Espresso                   - Rs.335\n");
    printf("5. Java chip frappuccino      - Rs.310\n");
    printf("6. Exit\n");
    printf("===========================================\n");
}

void printBill(int items[], int qty[], int count) {
    int prices[] = {285, 350, 270, 335, 310};
    int total = 0;
    int GST_Amount=0;
    int price=0;
    int i;
    int amount=0;
    int GST_Rate=0;
    int Original_Cost=0;
    int Net_Price=0;
    double Gst_amount_d;

    printf("\n\n\n\n\n\n===== Thanks for visit The coffee cove ====\n\n");
    printf("============= CUSTOMER BILL ===============\n");
    printf("Item\t\t                Qty\tAmount\n");

    for(i=0;i<count;i++)
    {

	amount =  prices[items[i] - 1]*qty[i];

	price += amount;

	 GST_Rate=16;

     Original_Cost=prices[items[i] - 1];

    GST_Amount = (Original_Cost * GST_Rate) / 100.0;
    GST+=GST_Amount;

    Net_Price = amount + GST_Amount;

	total += Net_Price;

	switch(items[i]) {
	    case 1: printf("Cold coffee\t\t\t%d\t%d\n", qty[i], amount); break;
	    case 2: printf("Macha frappuccino\t\t%d\t%d\n", qty[i], amount); break;
	    case 3: printf("Iced latte\t\t\t%d\t%d\n", qty[i], amount); break;
	    case 4: printf("Espresso\t\t\t\%d\t%d\n", qty[i], amount); break;
	    case 5: printf("Java chip frappuccino\t\t%d\t%d\n", qty[i], amount); break;
	    default: printf("Invalid item\n");
	}
    }

    printf("-------------------------------------------\n");
    printf("\t\t                per\tAmount\n");
    printf("Sub-Total: \t\t\t\t%d\n", price);
    printf("Gst: \t\t\t\t16% \t");
    printf("%d",GST);
    printf("\nTotal Bill: \t\t\t\t%d\n", total);
    printf("===========================================\n");
    printf("\tIt was wonderful to see you,\n\tthank you for coming in!\n");
    printf("===========================================\n");
}

int main()
{
    int items[MAX], qty[MAX];
    int n = 0, choice;
    clrscr();

    printf("===== Welcome to The coffee cove =====\n");

    do
    {
	displayMenu();

	printf("Enter item number (1-6): ");
	scanf("%d", &items[n]);
	if(items[n]==6)
	{
	    printf("thanks for visiting our cafe");
	    break;
	}
	else if(items[n]<7)
	{
	     printf("Enter quantity: ");
	    scanf("%d", &qty[n]);
	    n++;

	    printf("Do you want to add more items? (1=Yes, 0=No): ");
	    scanf("%d", &choice);
	    if(choice==0)
	    {
		printBill(items, qty, n);
		getch();
	    }
	    else if(choice>2)
	    {
		printf("invalid choice");
		break;
	    }
	}
	else
	{
	    printf("invalid choice");
	}
    }
    while(choice == 1 && n < MAX);
    return 0;
}