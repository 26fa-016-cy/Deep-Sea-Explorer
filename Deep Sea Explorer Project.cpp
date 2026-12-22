#include<stdio.h>

int main() {

int choice, win = 0, coins = 0, lifejacket = 0, attack = 0, torch = 0, symbols[3] = {3, 1, 2}, playerSymbols[3], correct = 0, i;

	printf("====================================================\n");                        
    printf("                                                    \n");
    printf("                DEEP SEA EXPLORER                   \n");
    printf("             ~ UNDERWATER ADVENTURE ~               \n");
    printf("                                                    \n");
    printf("====================================================\n");
    
   printf("\n");
    printf("                  |____\n");
    printf("              ____|    |____\n");
    printf("         ____/              \\____\n");
    printf("        /    ________________    \\\n");
    printf("       |    |  O   O   O   O |    |\n");
    printf("       |____|________________|____|\n");
    printf("            \\________________/\n");
    printf("               O          O\n");
    printf("                  |  |\n");
    printf("             ~ ~ ~ ~ ~ ~ ~\n");
    printf("          ~ ~ ~ ~ ~ ~ ~ ~ ~ ~\n");
    printf("\n");

    printf("\n");
    printf("              WELCOME, EXPLORER!\n");
    printf("\n");
    printf("  Beneath the ocean lies a mysterious world filled\n");
    printf("  with hidden treasures and dangerous creatures.\n");
    printf("\n");
    printf("  Your mission is to explore three ocean levels,\n");
    printf("  collect valuable items and discover the ultimate\n");
    printf("  treasure hidden in the deepest part of the sea.\n");
    printf("\n");
    printf("       ONE LIFE. THREE LEVELS. ONE TREASURE.\n");
    printf("\n");
    printf("====================================================\n");


    // GAME MANUAL

    printf("\n");
    printf("====================================================\n");
    printf("                  GAME MANUAL                       \n");
    printf("====================================================\n");

    printf("\nYOUR MISSION:\n");
    printf("Explore the underwater world, collect coins,\n");
    printf("avoid dangerous creatures and find the final treasure.\n");

    printf("\n--------------- GAME CONTROLS ----------------\n");
    printf("1. Enter your choices using the keyboard.\n");
    printf("2. Select directions using their given numbers.\n");
    printf("3. Follow the instructions displayed on screen.\n");
    printf("4. Choose your moves carefully.\n");

    printf("\n--------------- LEVEL GUIDE ------------------\n");

    printf("\nLEVEL 1 - TREASURE DISCOVERY (EASY)\n");
    printf(" Explore four ocean directions.\n");
    printf(" Collect three coins by solving riddles.\n");
    printf(" Discover the hidden treasure chests.\n");
    printf(" and a bonus coin.\n");

    printf("\nLEVEL 2 - DANGEROUS OCEAN (MEDIUM)\n");
    printf(" Explore deeper and more dangerous waters.\n");
    printf(" Search for two hidden coins by solving riddles.\n");
    printf(" Avoid sharks, jellyfish and other sea creatures.\n");
    printf(" Use your life jacket for protection if available.\n");
    printf(" Find the chest containing a torch.\n");

    printf("\nLEVEL 3 - PITCH BLACK ABYSS (HARD)\n");
    printf(" Enter the darkest part of the ocean.\n");
    printf(" Explore four possible directions.\n");
    printf(" Use your torch to identify nearby objects.\n");
    printf(" Find the final treasure chest.\n");

    printf("\n--------------- INVENTORY GUIDE ---------------\n");
    printf("COINS       : Used to unlock treasure chests.\n");
    printf("LIFE JACKET : Protects against creature attacks.\n");
    printf("TORCH       : Helps explore dark underwater areas.\n");

    printf("\n--------------- SURVIVAL RULES ----------------\n");
    printf("1. You have only ONE life throughout the game.\n");
    printf("2. Solve riddles to earn coins.\n");
    printf("3. Avoid dangerous sea creatures.\n");
    printf("4. Collect useful equipment.\n");
    printf("5. Losing your life means GAME OVER.\n");

    printf("\n--------------- FINAL REWARD ------------------\n");
    printf("Survive all three levels and discover the final\n");
    printf("treasure to win your very own SUBMARINE!\n");

    printf("\n====================================================\n");
    printf("             GOOD LUCK, EXPLORER!\n");
    printf("====================================================\n");


//LEVEL 1

printf("Welcome to level 1:\n");

printf("\n");

printf("In this level you will have to solve a riddle that will guide you to the path to get coins and will ultimately you will have the treasure\n");

printf("LETS START\n ");

printf("\n========================================================\n");

printf("\n=========================================================\n");

printf("HERE IS YOUR RIDDLE:");

printf("\n");

printf("\n");

printf("Take two bold paces straight ahead\n");
printf("Where silent echoes softly tread\n");
printf("Before the wall can halt your flight\n");
printf("Leave the wrong path and take the right\n");

printf("\n");

printf("\n");

printf("NOW CHOOSE YOUR DIRECTION:\n");
printf("1.right,left,right\n");
printf("2.left,left,backward\n");
printf("3.forward,forward,right\n");
printf("4.forward,forward,left\n");
printf("\n");

printf("Enter your choice: ");
scanf("%d",&choice);

printf("\n");

switch(choice){

case 1:
    printf("\nWRONG ANSWER\n");
    break;

case 2:
    printf("\nWRONG ANSWER\n");
    break;

case 3:
    printf("\nYAYYY!! RIGHT ANSWERR \n");
    win = 1;
    break;

case 4:
    printf("\nWRONG ANSWER\n");
    break;

default:
    printf("Invalid Choice!\n");
    break;

}


if(win == 1) {

    printf("\n");

    printf("Congratulations!! you got the 3 coins\n");
    coins = coins + 3;

    printf("WHAT DO YOU WANT TO DO WITH COINS?\n");
    printf("1.open the treasure\n");
    printf("2.keep the coins \n");
    printf("Enter your choice :");
    scanf("%d",&choice);

    printf("\n");

    switch(choice) {

    case 1:

        printf("\nTREASURE CHEST OPENED!\n");
        printf("3 coins deducted as the chest price.\n");
        coins = coins - 3;

        printf("You received a LIFE JACKET!\n");
        lifejacket = 1;

        coins = coins + 1;
        printf("You received 1 bonus coin!\n");

        break;

    case 2:

        printf("\nYou decided to keep your coins.\n");
        printf("You still have 3 golden coins.\n");

        break;

    default:

        printf("\nInvalid choice!\n");
        break;

    }

}

printf("\n");

printf("================================================\n");
printf("              LEVEL 1 REPORT                    \n");
printf("================================================\n");

printf("Coins remaining: %d\n", coins);

if(lifejacket == 1) {

    printf("Life Jacket: AVAILABLE\n");

}
else {

    printf("Life Jacket: NOT AVAILABLE\n");

}

//LEVEL 2

if(win == 1) {

    printf("\nCONGRATULATIONS, EXPLORER!\n");
    printf("You have successfully completed Level 1.\n");

    printf("\n");

    printf("================================================\n");
    printf("               LEVEL 2 UNLOCKED                 \n");
    printf("================================================\n");

    printf("\nWELCOME TO LEVEL 2: DANGEROUS OCEAN\n");

    printf("The water is getting deeper and more dangerous.\n");
      printf("\n");
    printf("Dangerous sea creatures are approaching.\n");
      printf("\n");
    printf("Your next mission is to survive and get coins!\n");
      printf("\n");

    printf("YOUR INVENTORY:\n");
    printf("Coins: %d\n", coins);
    printf("\n");

    if (lifejacket == 1) {

        printf("You have got a life jacket to protect you from creature attacks.\n");

    }
    else {

        printf("You have no life jacket.\n");

    }

    printf("To find the coins in two directions you must solve the riddles first.\n");
      printf("\n");

    printf("Your clue to first direction is the following riddle given.\n");
      printf("\n");

    printf("The deeper you travel, the farther you stary\n");
    printf("To find your escape, undo your way\n");
    printf("Follow the trail where your steps once lay\n");
    printf("\n");
    
    
    printf("1. Right\n");
    printf("2. Left\n");
    printf("3. Backward\n");
    printf("4. Forward\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 3) {

        printf("You have got the coin. Bravo!!..\n");
        coins = coins + 1;

    }
    else {

        attack += 1;

        printf("\t\t\tDANGER, EXPLORER! A massive tiger shark is charging toward your submarine from the deep waters. Its powerful jaws are ready to strike. Brace yourself for impact!\t\t\n");

    }


    printf("Your clue to second direction is hidden in the following riddle.\n");

    printf("\nWhere the coral walls divide the sea, the setting sun holds the key\n");
	printf("Turn towards the fading light to reveal what hides from sight.\n\n");

    printf("1. Right\n");
    printf("2. Left\n");
    printf("3. Backward\n");
    printf("4. Forward\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);


    if (choice == 1) {

        printf("You have got the coin. Bravo!!..\n");
        coins = coins + 1;

    }
    else {

        attack += 1;
        
        printf("\n\t\t\t\t\t!!!!!!!!!!!!!!!!WARNING!!!!!!!!!!!!!!!!\n");
        printf("WARNING, EXPLORER! A giant octopus is emerging from the darkness, its tentacles closing in around you. Prepare for an attack!\n");

    }


    if (attack == 1) {

        if (lifejacket == 1) {

            lifejacket = 0;

            printf("Your life jacket protected you!\n");
            printf("Your life jacket is now expired. Be more careful.\n");

        }
        else {

            printf("You have no life jacket to protect you.\n");
            printf("GAME OVER!\n");

            return 0;

        }

    }
    
	  
    else if (attack >= 2) {

        printf("CRITICAL HIT EXPLORER! You had no life jacket to protect you.\n");
        printf("The dangerous sea creatures overwhelmed your submarine.\n");

        printf("================================================\n");
        printf("\t\t\tGAME OVER\t\t\t\n");
        printf("Your journey ends here!\n");
        printf("================================================\n");

        return 0;

    }

	  printf("\n");
    if (coins < 3) {

        printf("You have only 1 coin! You need 2 coins to unlock treasure.\n");
        printf("\n");
 
        printf("Solve this BONUS RIDDLE to earn your 2nd coin.\n");
         printf("\n");

        printf("Watch how the hands of time endlessly glide, and turn your submarine against their tide.\n");
		printf("Neither ahead nor back is the treasure kept,take the winding path where the clock never stepped.\n\n");

        printf("1. Right\n");
        printf("2. Left\n");
        printf("3. Backward\n");
        printf("4. Forward\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

		  printf("\n");
        if (choice == 2) {

            printf("Bravo! You solved the BONUS RIDDLE and earn the 2nd coin.\n");

            coins = coins + 1;

        }
        else {

            printf("DANGER! A swarm of electric jellyfish shocks your submarine!\n");

            if (lifejacket == 1) {

                lifejacket = 0;
                printf("Your life jacket protected you!\n");

            }
            else {

                printf("Without a life jacket you couldn't survive.\n");
                printf("GAME OVER!\n");

                return 0;

            }

        }

    }


    if (coins >= 2) {

        printf("Congratulations! You have enough coins.\n");

        printf("WHAT DO YOU WANT TO DO WITH COINS?\n");
        printf("1.open the treasure\n");
        printf("2.keep the coins \n");

        printf("Enter your choice :");
        scanf("%d",&choice);

        printf("\n");
        lifejacket==0;
        printf("LIFE JACKET EXPIRED!!\n");

        switch(choice) {

        case 1:

            printf("\nTREASURE CHEST OPENED!\n");

            printf("2 coins deducted as the chest price.\n");

            coins = coins - 2;

            torch = 1;

            printf("You received a waterproof TORCH!\n");

            coins = coins + 1;

            printf("You received 1 bonus coin!\n");

            break;


        case 2:

            printf("You decided to keep your coins.\n");

            break;


        default:

            printf("Invalid choice!\n");
            break;

        }

    }


    printf("\n");

    printf("================================================\n");
    printf("              LEVEL 2 REPORT                    \n");
    printf("================================================\n");

    printf("Coins remaining: %d\n", coins);

    if (lifejacket == 1) {

        printf("Life Jacket: AVAILABLE\n");

    }
    else {

        printf("Life Jacket: NOT AVAILABLE\n");

    }

    if (torch == 1) {

        printf("You have got the waterproof torch. Good luck in level 3.\n");

    }
    else {

        printf("You have no torch for level 3.\n");

    }

// LEVEL 3

if (torch == 1) {

   printf("\n");
        printf("================================================\n");
        printf("               LEVEL 3 UNLOCKED                 \n");
        printf("================================================\n");

        printf("\nWELCOME TO LEVEL 3: PITCH BLACK ABYSS\n");
        printf("You sink into the darkest part of the ocean.\n");
        printf("No sunlight ever reaches this place.\n");
        printf("\n");
        printf("Somewhere in the dark rests the legendary GLOWING PEARL.\n");
        printf("Solve the riddle that guards it and bring the light back!\n");


            printf("\nWHICH WAY DO YOU SWIM?\n");
                printf("It is pitch black. You cannot see anything!\n");
                printf("1. Right\n");
                printf("2. Left\n");
                printf("3. Forward\n");
                printf("4. Backward\n");
            

            printf("Enter your choice: ");
            scanf("%d", &choice);

            switch (choice) {

            case 1:
                printf("You choose right.\n");
                break;
                
            case 2:
                printf("You choose left.\n");
                break;
                
            case 3:
                printf("You choose forward.\n");
                break;
                
            case 4:
                printf("You choose backward.\n");
                break;

            default:
                printf("\nInvalid choice!\n");
                printf("You lost your way in the dark ocean.\n");
                printf("\n");
                printf("================================================\n");
                printf("                  GAME OVER                     \n");
                printf("================================================\n");
                return 0;

            }
        printf("THE ANCIENT TABLET APPEARS!\n");
        printf("Your torch reveals three glowing symbols.\n");

        printf("SYMBOL GUIDE:\n");
        printf("1. MOON\n");
        printf("2. STAR\n");
        printf("3. WAVE\n"); 
        
        printf("Enter the three symbols in correct order:\n");
        for(i = 0; i < 3; i++) {
        printf("Enter symbol %d: ", i + 1);
        scanf("%d", &playerSymbols[i]);
}
        correct = 0;
        for(i = 0; i < 3; i++) {
        if(playerSymbols[i] == symbols[i]) {
         correct++;
    }
}
        if(correct == 3) {
        printf("\nALL SYMBOLS CORRECT!\n");
        printf("The ancient tablet begins to glow!\n");
}
        else {
        printf("WRONG SYMBOL SEQUENCE!\n");
        printf("The ancient tablet remains locked.\n");
        printf("GAME OVER!\n");
        return 0;
}
        printf("\n================================================\n");
        printf("               THE ANCIENT RIDDLE               \n");
        printf("================================================\n\n");

        printf("\"The deeper you go, the less of me you'll find,\n");
        printf(" yet one tiny spark of me makes the darkness unwind.\n");
        printf(" I have no weight, but you cannot hold me.\n");
        printf(" What am I?\"\n");

        printf("\nType your answer. You have 1 try.\n");

        char answer;

        printf("Enter your answer: ");
        scanf(" %c", &answer);

        if (answer == 'L' || answer == 'l') {

        printf("\nThe tablet starts to glow and splits open!\n");
        printf("A GLOWING PEARL floats out and rests in your hands.\n");

        printf("\n");
        printf("            *  *  *\n");
        printf("           *  (O)  *\n");
        printf("            *  *  *\n");

        printf("\nThe whole ocean lights up and the dangerous creatures swim away!\n");
        printf("The pearl also powers up your very own SUBMARINE:\n");

        printf("\n");
        printf("             __|__\n");
        printf("        ____/_____\\____\n");
        printf("       <__(o)_(o)_(o)__>\n");
        printf("          ~ ~ ~ ~ ~ ~\n");

        printf("\n================================================\n");
        printf("            YOU WIN THE GAME!                   \n");
        printf("================================================\n");
        printf("CONGRATULATIONS, EXPLORER! You completed all three levels.\n");
        printf("Coins collected: %d\n", coins);

        }

        else {

            printf("\nWRONG ANSWER!\n");
            printf("The ancient tablet remains locked.\n");
            printf("You failed to discover the GLOWING PEARL.\n");

            printf("\n================================================\n");
            printf("                  GAME OVER                     \n");
            printf("================================================\n");
            printf("Your journey ends in the Pitch Black Abyss!\n");

            return 0;

        }

    }
    
    else {

    printf("\nLEVEL 2 INCOMPLETE!\n");
    printf("You failed to collect the torch.\n");
    printf("LEVEL 3 LOCKED!\n");
    printf("GAME OVER!\n");

    }
	
}

else {

    printf("LEVEL 1 FAILED!\n");
    printf("You cannot proceed to Level 2.\n");
    printf("GAME OVER!\n");

}


return 0;

}
