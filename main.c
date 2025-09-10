#include <stdio.h>

int main() {
  //   Package weight
  float package_weight;
  //   Number of motors
  float num_motors;
  printf("Please enter the number of motors in the system: ");
  // Saved data about weight of package
  scanf("%f", &num_motors);

  printf("Perfect, now enter the package weight (in kg): ");
  // Saved data about weight of package
  scanf("%f", &package_weight);

  /*Compares the weight of the packages with the maximum weight of the amount
  of motors*/

  if (package_weight <= num_motors * 5.6)
    printf("Yes! The conveyor belt can carry the packages!");

  else
    printf("No! The conveyor belt cannot carry the packages!");
}
