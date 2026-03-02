name=mhttp
compile:
	mkdir -p build/
	gcc ./src/main.c -g -o ./build/$(name)

run:
	./build/mhttp

debug:
	gdb ./build/mhttp
