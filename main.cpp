#include <iostream>
#include <cstring>
#include <fstream>

// Include any necessary libraries here.

using namespace std;

int main() {

   /* Type your code here. */
   
   string textFileName;
   string photoFileName;
   ifstream inputFile;
   
   // Read the name of the text file
   cin >> textFileName;
   
   // Open the text file
   inputFile.open(textFileName);
   
   // Check if file opened successfully
   if (!inputFile.is_open()) {
       return 1; // Exit if file can't be opened
   }
   
   // Read each photo file name from the text file
   while (getline(inputFile, photoFileName)) {
       // Find the position of "_photo.jpg" in the filename
       size_t pos = photoFileName.find("_photo.jpg");
       
       // If "_photo.jpg" is found, replace it with "_info.txt"
       if (pos != string::npos) {
           string modifiedFileName = photoFileName.substr(0, pos) + "_info.txt";
           cout << modifiedFileName << endl;
       }
   }
   
   // Close the file
   inputFile.close();

   return 0;
}