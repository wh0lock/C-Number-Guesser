# C-Number-Guesser
# Algorithm 
```
main():
    create 20 len char array "userName"
    make an int called "guess", initialize -999
    make an int called "correct" randomly generated 
    make an int called "turns", initialize to 0
    make an int (represents bool) called keepGoing, starts as true (-1)
    
    seed random number generator
    generate a random number between 1 and 100, put in "correct" int
    ask user for their name, put in "userName" 
    say hi to the user
    
    while keepGoing is true:
        increment "turns" (turns++)
        ask user for number, put in "guess" int
        if guess < correct:
            print "too low"
        else if guess > correct:
            print "too high"
        else:
            print "you win! congratulations!"
            set keepGoing to false

    evaluate user performance
    if turns < 7:
        print "Great job"
    else if turns > 7:
        print "Do better"
    else:
        print "Well done"
```
