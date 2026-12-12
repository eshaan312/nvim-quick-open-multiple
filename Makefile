build:
	mkdir -p build
	clang++ -std=c++26 src/qom.cpp -O3 -march=native -o build/qom

clean:
	rm -rf build/
