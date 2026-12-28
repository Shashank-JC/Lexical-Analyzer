OBJ = $(patsubst %.c, %.o, $(wildcard *.c))
lexical : $(OBJ)
	gcc -o $@ $^
clean:
	rm *.exe *.o