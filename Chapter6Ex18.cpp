/*
Programmer: Frank Sisbarro
Date: April 26th 2026
Filename: Chapter6Ex18.cpp
Requirements:
Given- 110 square feet of wall spaces, 1 gallon of paint and 8 hours of labor will be required
the company charges $25 an hour for labor 
ask the user for # of rooms to be painted, the price of the paint per gallon
it should also ask for the square ft of wall to be painted in each room
it should display the gallons of paint required
the hours of labor required
the cost of the paint
the labor charges
the total cost of the paint job.
INPUT VALIDATION: DO NOT ACCEPT VALUES LESS 1 FOR THE NUMBER OF ROOMS
DO NOT ACCEPT LESS THAN $10 A GALLON FOR THE COST OF PAINT
DO NOT ACCEPT NEGATIVE VALUES FOR THE SQUARE FOOTAGE OF WALLSPACE
1. prompt user for the number of rooms, the price per gallon of paint, the square footage per room that needs to be painted
    1a. Store all values input by user
    2b. check user input against validation paramenters
2. Calculate the gallons required, labor  hours, total paint cost, total labor cost, and the total cost of the job
    2a. gallons needed =  total square feet/110
    2b. labor need = 8 * (total squar ft/110")
    3c. total paint cost = (gallons needed * input price per gallon)
    3d. total labor cost = labor need * $25
    3e. total cost job = total labot+ total paint
3. Display all calculated values
*/
#include <stdio.h>
#include <cmath>

using namespace std;

//global variables for use in multiple functions
double paintcost;
double rooms;
double roomsize;
double tpaint;
double tlabor;
double ltotal;
double ptotal;

double paintneed();
double laborneed();
double totalpaint();
double totallabor();
bool inputvalidationP(double paintcost);
bool inputvalidationR(double rooms);
bool inputvalidationRS(double roomsize);


int main()
{
    
    printf("PAINT JOB CALCULATOR:\n_____________________\n");
    //user input collection

    //Paint
    PAINT:
    printf("Please input the price of paint in $/gallon [NOTE: $10.00/GALLON MINIMUM]\n");
    scanf_s("%lf", &paintcost);
        if (inputvalidationP(paintcost)) {}
         else {
            goto PAINT;
            }
    //Rooms
    ROOMS:
    printf("Please input the number of rooms to paint\n");
    scanf_s("%lf", &rooms);
         if (inputvalidationR(rooms)) {}
          else {
            goto ROOMS;
            }
    //RoomSize
    ROOMSIZE:
    printf("Please input the square footage of area to paint per room\n");
    scanf_s("%lf", &roomsize);
         if (inputvalidationRS(roomsize)){}
          else {
             goto ROOMSIZE;
         }

    //DISPLAY
         //paint
         tpaint = paintneed();
         printf("Gallons of paint needed: %.2lf\n", tpaint);
         ptotal = totalpaint();
         printf("Cost of paint: $%.2lf\n", ptotal);

         //labor
         tlabor = laborneed();
         printf("Hours of labor required: %.1lf\n", tlabor);
         ltotal = totallabor();
         printf("Cost of labor: $%.2lf\n", ltotal);

         //final cost
         double finalcost = (ltotal + ptotal);
         printf("The total cost of the job is: $%.2lf", finalcost);


}
double paintneed()
{
    tpaint = ((rooms * roomsize) / (110));
    return tpaint;
}
double laborneed()
{
    tlabor = ((rooms * roomsize) / (110) * (8));
    return tlabor;
}
double totalpaint()
{
    ptotal = (tpaint * paintcost);
    return ptotal;
}
double totallabor()
{
    ltotal = (tlabor * 25.00);
    return ltotal;
}
bool inputvalidationP(double paintcost)
{
    if (paintcost >= 10.00)
        return true;
    else
        return false;
}
bool inputvalidationR(double rooms)
{
    if (rooms >=1)
        return true;
    else
        return false;
}
bool inputvalidationRS(double roomsize) 
{
    if (roomsize >0)
        return true;
    else
        return false;
}
