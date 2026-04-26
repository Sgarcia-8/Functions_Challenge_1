#include<iostream>
#include<cmath>
#include<limits>


//Prototipes
//cirlce
double calculateArea(const double radius);
double calculatePerimeter(const double radius);

//rectangle
double calculateArea(const double length, const double width);
double calculatePerimeter(const double length, const double width);

int main() {
	int choice;
	double radius, length, width;

	do {
		//Menu
		std::cout << "\n--- Geometric Calculations ---" << std::endl;
		std::cout << "1: Area of a Circle " << std::endl;
		std::cout << "2: Perimeter of a Circle " << std::endl;
		std::cout << "3: Area of a Rectangle " << std::endl;
		std::cout << "4: Perimeter of a Rectangle " << std::endl;
		std::cout << "5: Quit " << std::endl;
		std::cout << "Enter choice: " << std::endl;
		std::cin >> choice;

		//Executing the option
		switch (choice) {
		case 1:
			std::cout << "Enter radius: ";
			std::cin >> radius;
			std::cout << "The area of your circle is: " << calculateArea(radius) << std::endl;
			break; //Call to calculateArea(radius)
		case 2:
			std::cout << "Enter radius: ";
			std::cin >> radius;
			std::cout << "The perimeter of your circle is: " << calculatePerimeter(radius) << std::endl;
			break; //Call to calculatePerimeter(radius)
		case 3:
			std::cout << "Enter length: ";
			std::cin >> length;
			std::cout << "Enter width: ";
			std::cin >> width;
			std::cout << "The area of your rectangle is: " << calculateArea(length, width) << std::endl;
			break; //Call to calculateArea(lengh, width)
		case 4:
			std::cout << "Enter length: ";
			std::cin >> length;
			std::cout << "Enter width: ";
			std::cin >> width;
			std::cout << "The perimeter of your rectangle is: " << calculatePerimeter(length, width) << std::endl;
			break; //Call to calculatePerimeter(lengh, width)
		case 5:
			std::cout << "Goodbye!" << std::endl;
			break;
		default:
			std::cout << "Invalid option. Please try again. " << std::endl;
			std::cin.clear();
			std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		}

	} while (choice != 5);
	return 0;
}
	//Circle area
	double calculateArea(const double radius) {
		const double PI = 3.14159;
		return PI * radius * radius;
	}
	//circle perimeter
	double calculatePerimeter(const double radius) {
		const double PI = 3.14159;
		return 2 * PI * radius;
	}
	//Rectangle area
	double calculateArea(const double length, const double width) {
		return length * width;
	}
	//Rectangle perimeter
	double calculatePerimeter(const double length, const double width) {
		return 2 * (length + width);
	}