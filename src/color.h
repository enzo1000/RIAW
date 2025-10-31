#ifndef COLOR_H
#define COLOR_H

#include "vec3.h"

// A kind of vec3
using color = vec3;

// ================================================================================================================================
// ================================================================================================================================
void write_color( std::ostream & _out, const color & _pixel_color ) {
	auto r = _pixel_color.x();
	auto g = _pixel_color.y();
	auto b = _pixel_color.z();
	// Translate the [0,1] component values to the byte range [0,255].
	const int rbyte = int( 255.999 * r );
	const int gbyte = int( 255.999 * g );
	const int bbyte = int( 255.999 * b );
	// Write out the pixel color components.
	_out << rbyte << ' ' << gbyte << ' ' << bbyte << '\n';
}

#endif // !COLOR_H
