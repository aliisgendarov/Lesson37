#include <iostream>
#include <vector>
#include <fstream>

using namespace std;

typedef unsigned short int ushort;

#include "applier.h"
#include "company.h"

int main() {
	Applier* cv1 = new Applier("Ceyhun", 18, "IT", "Empty1");
	Applier* cv2 = new Applier("Sebine", 17, "Designer", "Empty2");


	Company company;
	company.hireUp(cv1);
	company.hireUp(cv2);

	company.writeToFile("company.txt");


	company.readToFile("company.txt");
	company.showAllCV();

	return 0;
}