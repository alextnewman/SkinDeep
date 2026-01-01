#ifndef __DOOM3_CONFIG_H__
#define __DOOM3_CONFIG_H__

#define BUILD_OS				"windows"
#if defined(_M_X64)
#define BUILD_CPU				"amd64"
#elif defined(_M_ARM64)
#define BUILD_CPU				"arm64"
#endif

#define BUILD_LIBRARY_SUFFIX	".dll"

#define BUILD_LIBDIR			"C:/Program Files/dhewm3/lib/dhewm3"
#define BUILD_DATADIR			"C:/Program Files/dhewm3/share/dhewm3"

/* #undef HAVE_JPEG_MEM_SRC */

/* #undef ID_ENABLE_CURL */

#endif
