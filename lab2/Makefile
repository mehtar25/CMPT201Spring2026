CC = gcc
CFLAGS = -Wall -g -std=c99
LDLIBS = -lm
#lab2: main.c numArray.c numMod.c numArray.h numMod.h
#	gcc -Wall -std=c99 main.c numArray.c numMod.c -o lab2 -lm
lab2: main.o numArray.o numMod.o
	$(CC) $^ -o $@ $(LDLIBS)

main.o: main.c numArray.h numMod.h
	$(CC) $(CFLAGS) -c $<

numArray.o: numArray.c numArray.h
	$(CC) $(CFLAGS) -c $<

numMod.o: numMod.c numMod.h
	$(CC) $(CFLAGS) -c $<

clean:
	rm -f lab2 *.o testLab2Out

testing: lab2
	./lab2 < testLab2In > testLab2Out
	diff lab2Correct testLab2Out

tar:
	tar -czvf cmpt201_lab_2_RM.tar.gz *
	
	