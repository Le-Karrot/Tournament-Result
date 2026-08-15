/*
* Author: Kevin Ramirez
* Date: 8/13/2026
* Program: TournamentResult.cpp
* Purpose: Output the results in descending order from a .txt file and output top three players from gold, silver, and bronze status
*/

#include <iostream>
#include <fstream>
#include <iomanip>

int main()
{

	// delcaring variabels to read file
	std::string username = "";
	int score = 0;

	// declaring variables to output winners of tournament
	std::string gold = "";
	int first_place = 0;
	std::string silver = "";
	int second_place = 0;
	std::string bronze = "";
	int third_place = 0;
	
	// file handling error
	std::ifstream recordedScores("scores.txt");

	if (recordedScores.fail())
	{
		std::cout << "Error: Cannot locate file.";
		return 1;
	}

	// outputting header
	std::cout << "IvyGames Tournament Results:\n";
	std::cout << std::setw(35) << std::setfill('-') << '\n';
	std::cout << "| " << std::left << std::setw(15) << std::setfill(' ') << "Username" << "| " << std::left << std::setw(14) << std::setfill(' ') << "Score" << "|";
	std::cout << std::setw(35) << std::setfill('-') << '\n';


	// read entire file till EOF
	while (!recordedScores.eof())
	{
		// reading each line per loop
		recordedScores >> username >> score;

		// outputting result
		std::cout << "\n| " << std::left << std::setw(15) << std::setfill(' ') << username << "| " << std::left << std::setw(14) << std::setfill(' ') << score << "|";
		std::cout << std::setw(35) << std::setfill('-') << '\n';

		// testing scores for top three players
		if (score > first_place)
		{

			// allocating data from bottom to top to avoid losing data

			// changing unsername placement
			bronze = silver;
			silver = gold;
			gold = username;

			// allocating score placement
			third_place = second_place;
			second_place = first_place;
			first_place = score;
		}
	}

	// console line spacer
	std::cout << '\n';

	// outputting winners
	std::cout << "The gold medal winner is " << gold << " with " << first_place << " points\n";
	std::cout << "The silver medal winner is " << silver << " with " << second_place << " points\n";
	std::cout << "The bronze medal winner is " << bronze << " with " << third_place << " points\n";
	std::cout << "Congratulations to the winners! See you at the next tournament.";

	return 0;
}