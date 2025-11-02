#include <stdio.h>
int main() {
    int totalCustomers, items, quantity;
    float price, subtotal, gst, totalBill;
    float totalRevenue = 0, highestBill = 0;
    int feedback;
    float totalFeedback = 0;
    printf("Enter number of customers: ");
    scanf("%d", &totalCustomers);
    for (int i = 1; i <= totalCustomers; i++) {
        printf("\nCustomer %d:\n", i);
        printf("Enter number of items: ");
        scanf("%d", &items);
        subtotal = 0; 
        for (int j = 1; j <= items; j++) {
            printf("Enter price of item %d: ", j);
            scanf("%f", &price);
            printf("Enter quantity: ");
            scanf("%d", &quantity);  
            subtotal += price * quantity; 
        }
        gst = 0.05 * subtotal;
        totalBill = subtotal + gst;
        printf("Customer %d Bill: ₹%.2f\n", i, totalBill);
        totalRevenue += totalBill;
        if (totalBill > highestBill)
            highestBill = totalBill;
        do {
            printf("Enter feedback (1–5): ");
            scanf("%d", &feedback);
            if (feedback < 1 || feedback > 5)
                printf("Invalid! Please enter a rating between 1 and 5.\n");
        } while (feedback < 1 || feedback > 5);
        totalFeedback += feedback;
    }
    float avgFeedback = totalFeedback / totalCustomers;
    printf("\n Restaurant Bill Summary \n");
    printf("Total Revenue Today: ₹%.2f\n", totalRevenue);
    printf("Average Feedback Rating: %.2f\n", avgFeedback);
    printf("Highest Bill Amount: ₹%.2f\n", highestBill);
    return 0;
}