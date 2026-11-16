#include <iostream>
#include "bowling_frame.h"
#include <random>

using namespace std;

std::random_device dev_main;
std::mt19937 rng_main(dev_main());

int current_game_total(Bowling_Frame * first_frame)
{
	Bowling_Frame * temp = first_frame;
	int game_total = 0;
	int temp_total = 0;
	while(temp)
	{
		game_total += temp->frame_score();
		temp = temp->next_frame();
	}
	return game_total;	
}

int main(int argc, char* argv[])
{
	if (argc < 2) {
		cerr << "Error: Missing Number of Players in the Jenkins Input" << endl;
		return -1;
	}
	int num_players = atoi(argv[1]);
	if (num_players <= 0) {
		cerr << "Error: Unacceptable Number of Players in the Jenkins Input" << endl;
		return -1;
	}

	cout << "Player count: " << num_players << endl;
	for (int i=0; i<num_players; i++) {
		//make frames
		Bowling_Frame * f1 = new Bowling_Frame(1);
		Bowling_Frame * f2 = new Bowling_Frame(2);
		Bowling_Frame * f3 = new Bowling_Frame(3);
		Bowling_Frame * f4 = new Bowling_Frame(4);
		Bowling_Frame * f5 = new Bowling_Frame(5);
		Bowling_Frame * f6 = new Bowling_Frame(6);
		Bowling_Frame * f7 = new Bowling_Frame(7);
		Bowling_Frame * f8 = new Bowling_Frame(8);
		Bowling_Frame * f9 = new Bowling_Frame(9);
		Bowling_Frame * f10 = new Bowling_Frame(10);
		
	
		//link frames together
		f1->next_frame(f2);
	
		f2->next_frame(f3);
		f2->prev_frame(f1);

		f3->next_frame(f4);
		f3->prev_frame(f2);	

		f4->next_frame(f5);
		f4->prev_frame(f3);	

		f5->next_frame(f6);
		f5->prev_frame(f4);	

		f6->next_frame(f7);
		f6->prev_frame(f5);	

		f7->next_frame(f8);
		f7->prev_frame(f6);	

		f8->next_frame(f9);
		f8->prev_frame(f7);	

		f9->next_frame(f10);
		f9->prev_frame(f8);	

		f10->prev_frame(f9);	
	
		//set frame scores	
		for (int i = 0; i < 20; i++)
        {
            f1->update_scores();
        }
	

		//iterate through linked list and print values
		Bowling_Frame * traverse = f1;
		
		while(traverse)
		{
			cout << "Frame " << traverse->frame_num() << ": " << endl
			 	 << " Score 1: " << traverse->score1() << endl
			 	 << " Score 2: " << traverse->score2() << endl;
	
			traverse = traverse->next_frame();
		}
		cout << endl;
		cout << "Total Score for Player " << i+1 << " is " << current_game_total(f1) << endl;
		cout << endl;
	}

}
