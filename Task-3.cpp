#include <stdio.h>

int main() {
	/*Print the receipt header*/

	printf("        RECEIPT - ORDER C       \n");
	printf("--------------------------------\n");


	/*Print the items*/
	printf("Rolex (5)\t10000\n");
	printf("Egg (1)\t\t500\n");
	printf("--------------------------------\n");

	/*Print subtotal (10000 + 500 = 10500)*/
	printf("Subtotal\t10500\n");

	/*Print discount (since order is 5 rolexes)*/
	printf("Discount\t-1000\n");

	/*Print takeaway*/
	printf("Takeaway\tNo\n");

	/*Print final total (10500 - 1000 = 9500)*/
	printf("--------------------------------\n");
	printf("TOTAL\t\t9500\n");

	return 0;
}