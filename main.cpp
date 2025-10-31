#include <iostream>

#include "src/vec3.h"
#include "src/color.h"
#include "src/ray.h"

color color_ray( const ray & r ) {
	return color( 0, 0, 0 );
}

// ================================================================================================================================
// ================================================================================================================================
int main() {
	const int image_width = 256;
	const int image_height = 256;

	std::cout << "P3\n" << image_width << ' ' << image_height << "\n255\n";

	for ( int j = 0; j < image_height; j++ ) {
		std::clog << "\rScanlines remaining: " << ( image_height - j ) << ' ' << std::flush;
		for ( int i = 0; i < image_width; i++ ) {
			color pixel_color = color( double( i ) / ( image_width - 1 ), double( j ) / ( image_height - 1 ), 0 );
			write_color( std::cout, pixel_color );
		}
	}

	std::clog << "\rDone. \n" << std::endl;

	return 0;
}
