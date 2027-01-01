/*
 * Library manifest type test program
 *
 * Copyright (C) 2011-2027, Joachim Metz <joachim.metz@gmail.com>
 *
 * Refer to AUTHORS for acknowledgements.
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Lesser General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU Lesser General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#include <common.h>
#include <byte_stream.h>
#include <file_stream.h>
#include <types.h>

#if defined( HAVE_STDLIB_H ) || defined( WINAPI )
#include <stdlib.h>
#endif

#include "fwevt_test_libcerror.h"
#include "fwevt_test_libfwevt.h"
#include "fwevt_test_macros.h"
#include "fwevt_test_memory.h"
#include "fwevt_test_unused.h"

#include "../libfwevt/libfwevt_libcdata.h"
#include "../libfwevt/libfwevt_manifest.h"

uint8_t fwevt_test_manifest_data1[ 634 ] = {
	0x43, 0x52, 0x49, 0x4d, 0x78, 0x02, 0x00, 0x00, 0x05, 0x00, 0x01, 0x00, 0x01, 0x00, 0x00, 0x00,
	0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13,
	0x24, 0x00, 0x00, 0x00, 0x57, 0x45, 0x56, 0x54, 0x54, 0x02, 0x00, 0x00, 0xff, 0xff, 0xff, 0xff,
	0x07, 0x00, 0x00, 0x00, 0x07, 0x00, 0x00, 0x00, 0x6c, 0x00, 0x00, 0x00, 0x0d, 0x00, 0x00, 0x00,
	0xbc, 0x01, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x08, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x14, 0x02, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x20, 0x02, 0x00, 0x00, 0x03, 0x00, 0x00, 0x00,
	0x2c, 0x02, 0x00, 0x00, 0x04, 0x00, 0x00, 0x00, 0x38, 0x02, 0x00, 0x00, 0x54, 0x54, 0x42, 0x4c,
	0x50, 0x01, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x54, 0x45, 0x4d, 0x50, 0x44, 0x01, 0x00, 0x00,
	0x02, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x58, 0x01, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00,
	0x33, 0x12, 0x8a, 0x27, 0x65, 0xf6, 0x52, 0x52, 0x0b, 0xa7, 0x2b, 0xca, 0x59, 0x74, 0x33, 0xa8,
	0x0f, 0x01, 0x01, 0x00, 0x01, 0xff, 0xff, 0xac, 0x00, 0x00, 0x00, 0x44, 0x82, 0x09, 0x00, 0x45,
	0x00, 0x76, 0x00, 0x65, 0x00, 0x6e, 0x00, 0x74, 0x00, 0x44, 0x00, 0x61, 0x00, 0x74, 0x00, 0x61,
	0x00, 0x00, 0x00, 0x02, 0x41, 0xff, 0xff, 0x41, 0x00, 0x00, 0x00, 0x8a, 0x6f, 0x04, 0x00, 0x44,
	0x00, 0x61, 0x00, 0x74, 0x00, 0x61, 0x00, 0x00, 0x00, 0x29, 0x00, 0x00, 0x00, 0x06, 0x4b, 0x95,
	0x04, 0x00, 0x4e, 0x00, 0x61, 0x00, 0x6d, 0x00, 0x65, 0x00, 0x00, 0x00, 0x05, 0x01, 0x0b, 0x00,
	0x6d, 0x00, 0x65, 0x00, 0x74, 0x00, 0x72, 0x00, 0x69, 0x00, 0x63, 0x00, 0x5f, 0x00, 0x6e, 0x00,
	0x61, 0x00, 0x6d, 0x00, 0x65, 0x00, 0x02, 0x0d, 0x00, 0x00, 0x01, 0x04, 0x41, 0xff, 0xff, 0x43,
	0x00, 0x00, 0x00, 0x8a, 0x6f, 0x04, 0x00, 0x44, 0x00, 0x61, 0x00, 0x74, 0x00, 0x61, 0x00, 0x00,
	0x00, 0x2b, 0x00, 0x00, 0x00, 0x06, 0x4b, 0x95, 0x04, 0x00, 0x4e, 0x00, 0x61, 0x00, 0x6d, 0x00,
	0x65, 0x00, 0x00, 0x00, 0x05, 0x01, 0x0c, 0x00, 0x6d, 0x00, 0x65, 0x00, 0x74, 0x00, 0x72, 0x00,
	0x69, 0x00, 0x63, 0x00, 0x5f, 0x00, 0x76, 0x00, 0x61, 0x00, 0x6c, 0x00, 0x75, 0x00, 0x65, 0x00,
	0x02, 0x0d, 0x01, 0x00, 0x07, 0x04, 0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x01, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x80, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x07, 0x07, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x9c, 0x01, 0x00, 0x00,
	0x1c, 0x00, 0x00, 0x00, 0x6d, 0x00, 0x65, 0x00, 0x74, 0x00, 0x72, 0x00, 0x69, 0x00, 0x63, 0x00,
	0x5f, 0x00, 0x6e, 0x00, 0x61, 0x00, 0x6d, 0x00, 0x65, 0x00, 0x00, 0x00, 0x20, 0x00, 0x00, 0x00,
	0x6d, 0x00, 0x65, 0x00, 0x74, 0x00, 0x72, 0x00, 0x69, 0x00, 0x63, 0x00, 0x5f, 0x00, 0x76, 0x00,
	0x61, 0x00, 0x6c, 0x00, 0x75, 0x00, 0x65, 0x00, 0x00, 0x00, 0x00, 0x00, 0x50, 0x52, 0x56, 0x41,
	0x4c, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x10, 0xd0, 0x01, 0x00, 0x00,
	0x48, 0x00, 0x65, 0x00, 0x6c, 0x00, 0x6c, 0x00, 0x6f, 0x00, 0x20, 0x00, 0x57, 0x00, 0x6f, 0x00,
	0x72, 0x00, 0x6c, 0x00, 0x64, 0x00, 0x20, 0x00, 0x4d, 0x00, 0x65, 0x00, 0x74, 0x00, 0x72, 0x00,
	0x69, 0x00, 0x63, 0x00, 0x20, 0x00, 0x50, 0x00, 0x72, 0x00, 0x6f, 0x00, 0x76, 0x00, 0x69, 0x00,
	0x64, 0x00, 0x65, 0x00, 0x72, 0x00, 0x00, 0x00, 0x4f, 0x50, 0x43, 0x4f, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x4c, 0x45, 0x56, 0x4c, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x54, 0x41, 0x53, 0x4b, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x4b, 0x45, 0x59, 0x57,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x45, 0x56, 0x4e, 0x54, 0x40, 0x00, 0x00, 0x00,
	0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x01, 0xb0, 0x78, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00 };

uint8_t fwevt_test_manifest_data2[ 884 ] = {
	0x43, 0x52, 0x49, 0x4d, 0x74, 0x03, 0x00, 0x00, 0x05, 0x00, 0x01, 0x00, 0x01, 0x00, 0x00, 0x00,
	0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13,
	0x24, 0x00, 0x00, 0x00, 0x57, 0x45, 0x56, 0x54, 0x50, 0x03, 0x00, 0x00, 0xff, 0xff, 0xff, 0xff,
	0x08, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x80, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x04, 0x03, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xd0, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x14, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x58, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x9c, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x20, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x43, 0x48, 0x41, 0x4e, 0x50, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00,
	0xac, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xff, 0xff, 0xff, 0xff, 0x11, 0x00, 0x00, 0x00,
	0xc4, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xff, 0xff, 0xff, 0xff, 0x18, 0x00, 0x00, 0x00,
	0x53, 0x00, 0x65, 0x00, 0x63, 0x00, 0x75, 0x00, 0x72, 0x00, 0x69, 0x00, 0x74, 0x00, 0x79, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x0c, 0x00, 0x00, 0x00, 0x41, 0x00, 0x70, 0x00, 0x70, 0x00, 0x00, 0x00,
	0x4b, 0x45, 0x59, 0x57, 0x44, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x10, 0xfc, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x10, 0x08, 0x01, 0x00, 0x00, 0x0c, 0x00, 0x00, 0x00,
	0x6b, 0x00, 0x77, 0x00, 0x31, 0x00, 0x00, 0x00, 0x0c, 0x00, 0x00, 0x00, 0x6b, 0x00, 0x77, 0x00,
	0x32, 0x00, 0x00, 0x00, 0x4c, 0x45, 0x56, 0x4c, 0x44, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00,
	0x02, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x50, 0x38, 0x01, 0x00, 0x00, 0x03, 0x00, 0x00, 0x00,
	0x03, 0x00, 0x00, 0x50, 0x48, 0x01, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00, 0x65, 0x00, 0x72, 0x00,
	0x72, 0x00, 0x6f, 0x00, 0x72, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00, 0x77, 0x00, 0x61, 0x00,
	0x72, 0x00, 0x6e, 0x00, 0x00, 0x00, 0x00, 0x00, 0x4f, 0x50, 0x43, 0x4f, 0x44, 0x00, 0x00, 0x00,
	0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x0a, 0x00, 0x0a, 0x00, 0x00, 0x30, 0x7c, 0x01, 0x00, 0x00,
	0x00, 0x00, 0x0b, 0x00, 0x0b, 0x00, 0x00, 0x30, 0x8c, 0x01, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00,
	0x73, 0x00, 0x74, 0x00, 0x61, 0x00, 0x72, 0x00, 0x74, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00,
	0x73, 0x00, 0x74, 0x00, 0x6f, 0x00, 0x70, 0x00, 0x00, 0x00, 0x00, 0x00, 0x54, 0x41, 0x53, 0x4b,
	0x64, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x05, 0x00, 0x00, 0x00, 0x05, 0x00, 0x00, 0x70,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0xe0, 0x01, 0x00, 0x00, 0x06, 0x00, 0x00, 0x00, 0x06, 0x00, 0x00, 0x70, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0xf0, 0x01, 0x00, 0x00,
	0x10, 0x00, 0x00, 0x00, 0x74, 0x00, 0x61, 0x00, 0x73, 0x00, 0x6b, 0x00, 0x35, 0x00, 0x00, 0x00,
	0x10, 0x00, 0x00, 0x00, 0x74, 0x00, 0x61, 0x00, 0x73, 0x00, 0x6b, 0x00, 0x36, 0x00, 0x00, 0x00,
	0x4d, 0x41, 0x50, 0x53, 0x20, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x14, 0x02, 0x00, 0x00,
	0x18, 0x02, 0x00, 0x00, 0x56, 0x4d, 0x41, 0x50, 0x42, 0x4d, 0x41, 0x50, 0x00, 0x00, 0x00, 0x00,
	0x54, 0x54, 0x42, 0x4c, 0xe4, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x54, 0x45, 0x4d, 0x50,
	0x90, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00, 0x74, 0x02, 0x00, 0x00,
	0x01, 0x00, 0x00, 0x00, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0a, 0x0b,
	0x0c, 0x0d, 0x0e, 0x0f, 0x0f, 0x01, 0x01, 0x00, 0x01, 0xff, 0xff, 0x12, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x01, 0x00, 0x64, 0x00, 0x00, 0x00, 0x02, 0x0d, 0x00, 0x00, 0x01, 0x0d, 0x01, 0x00, 0x08,
	0x04, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x01, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x01, 0x00, 0x00, 0x00, 0x9c, 0x02, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x08, 0x08, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x01, 0x00, 0x00, 0x00, 0xac, 0x02, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00,
	0x4e, 0x00, 0x61, 0x00, 0x6d, 0x00, 0x65, 0x00, 0x00, 0x00, 0x00, 0x00, 0x10, 0x00, 0x00, 0x00,
	0x43, 0x00, 0x6f, 0x00, 0x75, 0x00, 0x6e, 0x00, 0x74, 0x00, 0x00, 0x00, 0x54, 0x45, 0x4d, 0x50,
	0x48, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x01, 0x00, 0x00, 0x00, 0x00, 0x01, 0x02, 0x03, 0x04, 0x05, 0x06, 0x07, 0x08, 0x09, 0x0a, 0x0b,
	0x0c, 0x0d, 0x0e, 0x0f, 0x0f, 0x01, 0x01, 0x00, 0x01, 0xff, 0xff, 0x10, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x01, 0x00, 0x64, 0x00, 0x00, 0x00, 0x02, 0x05, 0x01, 0x01, 0x00, 0x7a, 0x00, 0x04, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x45, 0x56, 0x4e, 0x54, 0x70, 0x00, 0x00, 0x00, 0x02, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x64, 0x00, 0x01, 0x10, 0x02, 0x0a, 0x05, 0x00, 0x01, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x64, 0x00, 0x00, 0xb0, 0x2c, 0x02, 0x00, 0x00, 0x64, 0x01, 0x00, 0x00,
	0x20, 0x01, 0x00, 0x00, 0xa8, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x65, 0x00, 0x01, 0x10, 0x02, 0x0a, 0x05, 0x00, 0x01, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00, 0x65, 0x00, 0x00, 0xb0, 0xbc, 0x02, 0x00, 0x00, 0x64, 0x01, 0x00, 0x00,
	0x20, 0x01, 0x00, 0x00, 0xa8, 0x01, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00 };

/* Manifest with 20 providers without elements
 */
uint8_t fwevt_test_manifest_data3[ 436 ] = {
	0x43, 0x52, 0x49, 0x4d, 0xb4, 0x01, 0x00, 0x00, 0x05, 0x00, 0x01, 0x00, 0x14, 0x00, 0x00, 0x00,
	0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13,
	0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74,
	0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42,
	0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06,
	0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00,
	0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13,
	0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74,
	0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42,
	0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06,
	0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00,
	0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13,
	0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74,
	0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42,
	0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06,
	0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00,
	0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13,
	0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74,
	0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42,
	0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06,
	0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00,
	0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13,
	0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74,
	0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06, 0x6c, 0xfc, 0xe5, 0x42,
	0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00, 0x53, 0xea, 0xa2, 0x06,
	0x6c, 0xfc, 0xe5, 0x42, 0x91, 0x76, 0x18, 0x74, 0x9a, 0xb2, 0xca, 0x13, 0xa0, 0x01, 0x00, 0x00,
	0x57, 0x45, 0x56, 0x54, 0x14, 0x00, 0x00, 0x00, 0xff, 0xff, 0xff, 0xff, 0x00, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x00, 0x00 };

/* Tests the libfwevt_manifest_initialize function
 * Returns 1 if successful or 0 if not
 */
int fwevt_test_manifest_initialize(
     void )
{
	libcerror_error_t *error        = NULL;
	libfwevt_manifest_t *manifest   = NULL;
	int result                      = 0;

#if defined( HAVE_FWEVT_TEST_MEMORY )
	int number_of_malloc_fail_tests = 2;
	int number_of_memset_fail_tests = 1;
	int test_number                 = 0;
#endif

	/* Test regular cases
	 */
	result = libfwevt_manifest_initialize(
	          &manifest,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "manifest",
	 manifest );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfwevt_manifest_free(
	          &manifest,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "manifest",
	 manifest );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfwevt_manifest_initialize(
	          NULL,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	manifest = (libfwevt_manifest_t *) 0x12345678UL;

	result = libfwevt_manifest_initialize(
	          &manifest,
	          &error );

	manifest = NULL;

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

#if defined( HAVE_FWEVT_TEST_MEMORY )

	for( test_number = 0;
	     test_number < number_of_malloc_fail_tests;
	     test_number++ )
	{
		/* Test libfwevt_manifest_initialize with malloc failing
		 */
		fwevt_test_malloc_attempts_before_fail = test_number;

		result = libfwevt_manifest_initialize(
		          &manifest,
		          &error );

		if( fwevt_test_malloc_attempts_before_fail != -1 )
		{
			fwevt_test_malloc_attempts_before_fail = -1;

			if( manifest != NULL )
			{
				libfwevt_manifest_free(
				 &manifest,
				 NULL );
			}
		}
		else
		{
			FWEVT_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FWEVT_TEST_ASSERT_IS_NULL(
			 "manifest",
			 manifest );

			FWEVT_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
	for( test_number = 0;
	     test_number < number_of_memset_fail_tests;
	     test_number++ )
	{
		/* Test libfwevt_manifest_initialize with memset failing
		 */
		fwevt_test_memset_attempts_before_fail = test_number;

		result = libfwevt_manifest_initialize(
		          &manifest,
		          &error );

		if( fwevt_test_memset_attempts_before_fail != -1 )
		{
			fwevt_test_memset_attempts_before_fail = -1;

			if( manifest != NULL )
			{
				libfwevt_manifest_free(
				 &manifest,
				 NULL );
			}
		}
		else
		{
			FWEVT_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FWEVT_TEST_ASSERT_IS_NULL(
			 "manifest",
			 manifest );

			FWEVT_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
	}
#endif /* defined( HAVE_FWEVT_TEST_MEMORY ) */

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( manifest != NULL )
	{
		libfwevt_manifest_free(
		 &manifest,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfwevt_manifest_free function
 * Returns 1 if successful or 0 if not
 */
int fwevt_test_manifest_free(
     void )
{
	libcerror_error_t *error = NULL;
	int result               = 0;

	/* Test error cases
	 */
	result = libfwevt_manifest_free(
	          NULL,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libfwevt_manifest_read function
 * Returns 1 if successful or 0 if not
 */
int fwevt_test_manifest_read(
     void )
{
	libcerror_error_t *error      = NULL;
	libfwevt_manifest_t *manifest = NULL;
	int result                    = 0;

	/* Initialize test
	 */
	result = libfwevt_manifest_initialize(
	          &manifest,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "manifest",
	 manifest );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test to copy security identifier from byte stream
	 */
	result = libfwevt_manifest_read(
	          manifest,
	          fwevt_test_manifest_data1,
	          634,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfwevt_manifest_read(
	          NULL,
	          fwevt_test_manifest_data1,
	          634,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfwevt_manifest_read(
	          manifest,
	          NULL,
	          634,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfwevt_manifest_read(
	          manifest,
	          fwevt_test_manifest_data1,
	          0,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfwevt_manifest_read(
	          manifest,
	          fwevt_test_manifest_data1,
	          (size_t) SSIZE_MAX + 1,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Test error case where data size is too small for header
	 */
	result = libfwevt_manifest_read(
	          manifest,
	          fwevt_test_manifest_data1,
	          8,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Test error case where data size is too small for provider descriptor
	 */
	result = libfwevt_manifest_read(
	          manifest,
	          fwevt_test_manifest_data1,
	          20,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* TODO add test where malloc fails in libfwevt_provider_initialize */

	/* Test error case where signature is invalid
	 */
	byte_stream_copy_from_uint32_little_endian(
	 fwevt_test_manifest_data1,
	 0xffffffffUL );

	result = libfwevt_manifest_read(
	          manifest,
	          fwevt_test_manifest_data1,
	          634,
	          &error );

	byte_stream_copy_from_uint32_little_endian(
	 fwevt_test_manifest_data1,
	 0x4d495243UL );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfwevt_manifest_free(
	          &manifest,
	          NULL );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "manifest",
	 manifest );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( manifest != NULL )
	{
		libfwevt_manifest_free(
		 &manifest,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfwevt_manifest_get_number_of_providers function
 * Returns 1 if successful or 0 if not
 */
int fwevt_test_manifest_get_number_of_providers(
     libfwevt_manifest_t *manifest )
{
	libcerror_error_t *error = NULL;
	int number_of_providers  = 0;
	int result               = 0;

	/* Test regular cases
	 */
	result = libfwevt_manifest_get_number_of_providers(
	          manifest,
	          &number_of_providers,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test error cases
	 */
	result = libfwevt_manifest_get_number_of_providers(
	          NULL,
	          &number_of_providers,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfwevt_manifest_get_number_of_providers(
	          manifest,
	          NULL,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	return( 0 );
}

/* Tests the libfwevt_manifest_get_provider_by_index function
 * Returns 1 if successful or 0 if not
 */
int fwevt_test_manifest_get_provider_by_index(
     libfwevt_manifest_t *manifest )
{
	libcerror_error_t *error      = NULL;
	libfwevt_provider_t *provider = NULL;
	int number_of_providers       = 0;
	int result                    = 0;

	/* Initialize test
	 */
	result = libfwevt_manifest_get_number_of_providers(
	          manifest,
	          &number_of_providers,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test regular cases
	 */
	if( number_of_providers > 0 )
	{
		result = libfwevt_manifest_get_provider_by_index(
		          manifest,
		          0,
		          &provider,
		          &error );

		FWEVT_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );

		FWEVT_TEST_ASSERT_IS_NOT_NULL(
		 "provider",
		 provider );

		FWEVT_TEST_ASSERT_IS_NULL(
		 "error",
		 error );

		/* Clean up
		 */
		result = libfwevt_provider_free(
		          &provider,
		          &error );

		FWEVT_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );

		FWEVT_TEST_ASSERT_IS_NULL(
		 "provider",
		 provider );

		FWEVT_TEST_ASSERT_IS_NULL(
		 "error",
		 error );
	}
	/* Test error cases
	 */
	result = libfwevt_manifest_get_provider_by_index(
	          NULL,
	          0,
	          &provider,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfwevt_manifest_get_provider_by_index(
	          manifest,
	          -1,
	          &provider,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfwevt_manifest_get_provider_by_index(
	          manifest,
	          0,
	          NULL,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( provider != NULL )
	{
		libfwevt_provider_free(
		 &provider,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfwevt_manifest_get_provider_by_identifier function
 * Returns 1 if successful or 0 if not
 */
int fwevt_test_manifest_get_provider_by_identifier(
     libfwevt_manifest_t *manifest )
{
	uint8_t provider_identifier[ 16 ] = {
		0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0 };

	libcerror_error_t *error          = NULL;
	libfwevt_provider_t *provider     = NULL;
	int result                        = 0;

	/* Test regular cases
	 */
	result = libfwevt_manifest_get_provider_by_identifier(
	          manifest,
	          provider_identifier,
	          16,
	          &provider,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	/* Test matching provider identifier from fwevt_test_manifest_data1
	 */
	result = libfwevt_manifest_get_provider_by_identifier(
	          manifest,
	          &( fwevt_test_manifest_data1[ 16 ] ),
	          16,
	          &provider,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "provider",
	 provider );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfwevt_provider_free(
	          &provider,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "provider",
	 provider );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );
	/* Test error cases
	 */
	result = libfwevt_manifest_get_provider_by_identifier(
	          NULL,
	          provider_identifier,
	          16,
	          &provider,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfwevt_manifest_get_provider_by_identifier(
	          manifest,
	          NULL,
	          16,
	          &provider,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfwevt_manifest_get_provider_by_identifier(
	          manifest,
	          provider_identifier,
	          0,
	          &provider,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfwevt_manifest_get_provider_by_identifier(
	          manifest,
	          provider_identifier,
	          16,
	          NULL,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( provider != NULL )
	{
		libfwevt_provider_free(
		 &provider,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfwevt_manifest_read function with all provider elements
 * Returns 1 if successful or 0 if not
 */
int fwevt_test_manifest_read_elements(
     void )
{
	uint8_t utf8_string[ 64 ];

	libcerror_error_t *error              = NULL;
	libfwevt_channel_t *channel           = NULL;
	libfwevt_event_t *event               = NULL;
	libfwevt_manifest_t *manifest         = NULL;
	libfwevt_provider_t *provider         = NULL;
	libfwevt_template_t *wevt_template    = NULL;
	libfwevt_xml_document_t *xml_document = NULL;
	uint32_t identifier                   = 0;
	int number_of_entries                 = 0;
	int result                            = 0;

	/* Initialize test
	 */
	result = libfwevt_manifest_initialize(
	          &manifest,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	/* Test regular cases
	 */
	result = libfwevt_manifest_read(
	          manifest,
	          fwevt_test_manifest_data2,
	          884,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_manifest_get_provider_by_index(
	          manifest,
	          0,
	          &provider,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_provider_get_number_of_channels(
	          provider,
	          &number_of_entries,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "number_of_entries",
	 number_of_entries,
	 2 );

	result = libfwevt_provider_get_number_of_events(
	          provider,
	          &number_of_entries,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "number_of_entries",
	 number_of_entries,
	 2 );

	result = libfwevt_provider_get_number_of_keywords(
	          provider,
	          &number_of_entries,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "number_of_entries",
	 number_of_entries,
	 2 );

	result = libfwevt_provider_get_number_of_levels(
	          provider,
	          &number_of_entries,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "number_of_entries",
	 number_of_entries,
	 2 );

	result = libfwevt_provider_get_number_of_maps(
	          provider,
	          &number_of_entries,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "number_of_entries",
	 number_of_entries,
	 2 );

	result = libfwevt_provider_get_number_of_opcodes(
	          provider,
	          &number_of_entries,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "number_of_entries",
	 number_of_entries,
	 2 );

	result = libfwevt_provider_get_number_of_tasks(
	          provider,
	          &number_of_entries,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "number_of_entries",
	 number_of_entries,
	 2 );

	result = libfwevt_provider_get_number_of_templates(
	          provider,
	          &number_of_entries,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "number_of_entries",
	 number_of_entries,
	 2 );

	result = libfwevt_provider_get_channel_by_index(
	          provider,
	          1,
	          &channel,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_channel_get_identifier(
	          channel,
	          &identifier,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_EQUAL_UINT32(
	 "identifier",
	 identifier,
	 (uint32_t) 17 );

	result = libfwevt_channel_get_utf8_name(
	          channel,
	          utf8_string,
	          64,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = memory_compare(
	          utf8_string,
	          "App",
	          4 );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	result = libfwevt_provider_get_event_by_identifier(
	          provider,
	          101,
	          &event,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_event_get_identifier(
	          event,
	          &identifier,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_EQUAL_UINT32(
	 "identifier",
	 identifier,
	 (uint32_t) 101 );

	result = libfwevt_event_get_message_identifier(
	          event,
	          &identifier,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_EQUAL_UINT32(
	 "identifier",
	 identifier,
	 (uint32_t) 0xb0000065UL );

	result = libfwevt_event_get_template_offset(
	          event,
	          &identifier,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_EQUAL_UINT32(
	 "identifier",
	 identifier,
	 (uint32_t) 700 );

	result = libfwevt_provider_get_template_by_offset(
	          provider,
	          556,
	          &wevt_template,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_xml_document_initialize(
	          &xml_document,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_template_read_xml_document(
	          wevt_template,
	          xml_document,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_xml_document_get_utf8_xml_string(
	          xml_document,
	          utf8_string,
	          64,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = memory_compare(
	          utf8_string,
	          "<d/>\n",
	          6 );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	result = libfwevt_xml_document_free(
	          &xml_document,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_provider_get_template_by_offset(
	          provider,
	          700,
	          &wevt_template,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_xml_document_initialize(
	          &xml_document,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_template_read_xml_document(
	          wevt_template,
	          xml_document,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_xml_document_get_utf8_xml_string(
	          xml_document,
	          utf8_string,
	          64,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = memory_compare(
	          utf8_string,
	          "<d>z</d>\n",
	          10 );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 0 );

	result = libfwevt_xml_document_free(
	          &xml_document,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	/* Clean up
	 */
	result = libfwevt_manifest_free(
	          &manifest,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( xml_document != NULL )
	{
		libfwevt_xml_document_free(
		 &xml_document,
		 NULL );
	}
	if( manifest != NULL )
	{
		libfwevt_manifest_free(
		 &manifest,
		 NULL );
	}
	return( 0 );
}

/* Tests the libfwevt_manifest_read function with damaged data
 * Returns 1 if successful or 0 if not
 */
int fwevt_test_manifest_read_damaged_data(
     void )
{
	/* Offset, size and byte value of the damage
	 */
	int damage[ 34 ][ 3 ] = {
		/* Number of providers larger than the number of provider entries
		 */
		{ 12, 1, 0x02 },
		/* Number of unknown2 values larger than the data
		 */
		{ 52, 1, 0xfe },
		/* Channels data size too small
		 */
		{ 132, 1, 0x00 },
		/* Number of channels larger than the data
		 */
		{ 133, 4, 0xff },
		/* Channel name offset beyond the data
		 */
		{ 136, 1, 0x03 },
		/* Channel name size beyond the data
		 */
		{ 141, 4, 0x01 },
		/* Channel name without characters
		 */
		{ 172, 1, 0x04 },
		/* Keywords data size too small
		 */
		{ 212, 1, 0x00 },
		/* Number of keywords larger than the data
		 */
		{ 213, 4, 0xff },
		/* Keyword data offset beyond the data
		 */
		{ 229, 4, 0x01 },
		/* Levels data size too small
		 */
		{ 280, 1, 0x00 },
		/* Number of levels larger than the data
		 */
		{ 281, 4, 0xff },
		/* Level data offset beyond the data
		 */
		{ 284, 1, 0x03 },
		/* Opcodes data size too small
		 */
		{ 348, 1, 0x00 },
		/* Number of opcodes larger than the data
		 */
		{ 349, 4, 0xff },
		/* Opcode data offset beyond the data
		 */
		{ 352, 1, 0x03 },
		/* Number of tasks larger than the data
		 */
		{ 417, 4, 0xff },
		/* Task data offset beyond the data
		 */
		{ 420, 1, 0x03 },
		/* Number of maps larger than the map offsets
		 */
		{ 517, 4, 0xff },
		/* Number of maps larger than the data
		 */
		{ 520, 1, 0x40 },
		/* Map offset beyond the data
		 */
		{ 526, 4, 0xff },
		/* Maps data size too small for the maps
		 */
		{ 516, 1, 0x18 },
		/* Tasks data size too small for the tasks
		 */
		{ 416, 1, 0x28 },
		/* Template table data size too small for the templates
		 */
		{ 548, 1, 0x00 },
		/* Template table data size too small for the header
		 */
		{ 548, 1, 0x01 },
		/* Number of templates larger than the data
		 */
		{ 549, 4, 0xff },
		/* Template size of 0
		 */
		{ 560, 1, 0x00 },
		/* Template items offset beyond the template size
		 */
		{ 560, 1, 0x21 },
		/* Template without descriptors that has template items
		 */
		{ 561, 4, 0x00 },
		/* Template items offset before the template
		 */
		{ 569, 4, 0x00 },
		/* Template item name without characters
		 */
		{ 668, 1, 0x04 },
		/* Events data size smaller than the events header
		 */
		{ 776, 1, 0x00 },
		/* Events data size too small for the events
		 */
		{ 776, 1, 0x01 },
		/* Number of events larger than the data
		 */
		{ 777, 4, 0xff } };

	uint8_t data[ sizeof( fwevt_test_manifest_data2 ) ];
	uint8_t utf8_string[ 64 ];

	libcerror_error_t *error              = NULL;
	libfwevt_manifest_t *manifest         = NULL;
	libfwevt_provider_t *provider         = NULL;
	libfwevt_template_t *wevt_template    = NULL;
	libfwevt_xml_document_t *xml_document = NULL;
	int result                            = 0;
	int test_number                       = 0;

	for( test_number = 0;
	     test_number < 34;
	     test_number++ )
	{
		memory_copy(
		 data,
		 fwevt_test_manifest_data2,
		 sizeof( fwevt_test_manifest_data2 ) );

		memory_set(
		 &( data[ damage[ test_number ][ 0 ] ] ),
		 damage[ test_number ][ 2 ],
		 damage[ test_number ][ 1 ] );

		result = libfwevt_manifest_initialize(
		          &manifest,
		          &error );

		FWEVT_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );

		result = libfwevt_manifest_read(
		          manifest,
		          data,
		          sizeof( fwevt_test_manifest_data2 ),
		          &error );

		FWEVT_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 -1 );

		FWEVT_TEST_ASSERT_IS_NOT_NULL(
		 "error",
		 error );

		libcerror_error_free(
		 &error );

		result = libfwevt_manifest_free(
		          &manifest,
		          &error );

		FWEVT_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );
	}
	/* The size of the second template is too small for its binary XML document
	 */
	memory_copy(
	 data,
	 fwevt_test_manifest_data2,
	 sizeof( fwevt_test_manifest_data2 ) );

	data[ 704 ] = 0x21;

	result = libfwevt_manifest_initialize(
	          &manifest,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_manifest_read(
	          manifest,
	          data,
	          sizeof( fwevt_test_manifest_data2 ),
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_manifest_get_provider_by_index(
	          manifest,
	          0,
	          &provider,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_provider_get_template_by_index(
	          provider,
	          1,
	          &wevt_template,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_xml_document_initialize(
	          &xml_document,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_template_read_xml_document(
	          wevt_template,
	          xml_document,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	result = libfwevt_xml_document_get_utf8_xml_string(
	          xml_document,
	          utf8_string,
	          64,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfwevt_xml_document_free(
	          &xml_document,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_manifest_free(
	          &manifest,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( xml_document != NULL )
	{
		libfwevt_xml_document_free(
		 &xml_document,
		 NULL );
	}
	if( manifest != NULL )
	{
		libfwevt_manifest_free(
		 &manifest,
		 NULL );
	}
	return( 0 );
}

#if defined( HAVE_FWEVT_TEST_MEMORY )

/* Tests reading a manifest and its templates with memory allocation functions failing
 * Returns 1 if successful or 0 if not
 */
int fwevt_test_manifest_memory_failures(
     void )
{
	uint16_t utf16_string[ 64 ];
	uint8_t utf8_string[ 64 ];

	int *attempts_before_fail[]           = {
#if defined( OPTIMIZATION_DISABLED )
		&fwevt_test_memcpy_attempts_before_fail,
#endif
		&fwevt_test_malloc_attempts_before_fail,
		&fwevt_test_realloc_attempts_before_fail };

	libcerror_error_t *error              = NULL;
	libfwevt_manifest_t *manifest         = NULL;
	libfwevt_provider_t *provider         = NULL;
	libfwevt_template_t *wevt_template    = NULL;
	libfwevt_xml_document_t *xml_document = NULL;
	int function_index                    = 0;
	int has_failed                        = 0;
	int number_of_functions               = (int) ( sizeof( attempts_before_fail ) / sizeof( int * ) );
	int result                            = 0;
	int template_index                    = 0;
	int test_number                       = 0;

	for( function_index = 0;
	     function_index < number_of_functions;
	     function_index++ )
	{
		for( template_index = 0;
		     template_index < 2;
		     template_index++ )
		{
			/* Fail every call of the memory function in turn until all calls succeed
			 */
			test_number = 0;

			do
			{
				result = libfwevt_manifest_initialize(
				          &manifest,
				          &error );

				FWEVT_TEST_ASSERT_EQUAL_INT(
				 "result",
				 result,
				 1 );

				result = libfwevt_xml_document_initialize(
				          &xml_document,
				          &error );

				FWEVT_TEST_ASSERT_EQUAL_INT(
				 "result",
				 result,
				 1 );

				*( attempts_before_fail[ function_index ] ) = test_number++;

				result = libfwevt_manifest_read(
				          manifest,
				          fwevt_test_manifest_data2,
				          884,
				          &error );

				if( result == 1 )
				{
					result = libfwevt_manifest_get_provider_by_index(
					          manifest,
					          0,
					          &provider,
					          &error );
				}
				if( result == 1 )
				{
					result = libfwevt_provider_get_template_by_index(
					          provider,
					          template_index,
					          &wevt_template,
					          &error );
				}
				if( result == 1 )
				{
					result = libfwevt_template_read_xml_document(
					          wevt_template,
					          xml_document,
					          &error );
				}
				if( result == 1 )
				{
					result = libfwevt_xml_document_get_utf8_xml_string(
					          xml_document,
					          utf8_string,
					          64,
					          &error );
				}
				if( result == 1 )
				{
					result = libfwevt_xml_document_get_utf16_xml_string(
					          xml_document,
					          utf16_string,
					          64,
					          &error );
				}
				has_failed = ( *( attempts_before_fail[ function_index ] ) == -1 );

				*( attempts_before_fail[ function_index ] ) = -1;

				if( has_failed != 0 )
				{
					FWEVT_TEST_ASSERT_EQUAL_INT(
					 "result",
					 result,
					 -1 );

					FWEVT_TEST_ASSERT_IS_NOT_NULL(
					 "error",
					 error );

					libcerror_error_free(
					 &error );
				}
				else
				{
					FWEVT_TEST_ASSERT_EQUAL_INT(
					 "result",
					 result,
					 1 );

					FWEVT_TEST_ASSERT_IS_NULL(
					 "error",
					 error );
				}
				result = libfwevt_xml_document_free(
				          &xml_document,
				          &error );

				FWEVT_TEST_ASSERT_EQUAL_INT(
				 "result",
				 result,
				 1 );

				result = libfwevt_manifest_free(
				          &manifest,
				          &error );

				FWEVT_TEST_ASSERT_EQUAL_INT(
				 "result",
				 result,
				 1 );
			}
			while( has_failed != 0 );
		}
	}
	return( 1 );

on_error:
	for( function_index = 0;
	     function_index < number_of_functions;
	     function_index++ )
	{
		*( attempts_before_fail[ function_index ] ) = -1;
	}
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( xml_document != NULL )
	{
		libfwevt_xml_document_free(
		 &xml_document,
		 NULL );
	}
	if( manifest != NULL )
	{
		libfwevt_manifest_free(
		 &manifest,
		 NULL );
	}
	return( 0 );
}

/* Tests resizing the providers array with realloc failing
 * Returns 1 if successful or 0 if not
 */
int fwevt_test_manifest_read_realloc_failures(
     void )
{
	libcerror_error_t *error      = NULL;
	libfwevt_manifest_t *manifest = NULL;
	int has_failed                = 0;
	int result                    = 0;
	int test_number               = 0;

	do
	{
		result = libfwevt_manifest_initialize(
		          &manifest,
		          &error );

		FWEVT_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );

		fwevt_test_realloc_attempts_before_fail = test_number++;

		result = libfwevt_manifest_read(
		          manifest,
		          fwevt_test_manifest_data3,
		          sizeof( fwevt_test_manifest_data3 ),
		          &error );

		has_failed = ( fwevt_test_realloc_attempts_before_fail == -1 );

		fwevt_test_realloc_attempts_before_fail = -1;

		if( has_failed != 0 )
		{
			FWEVT_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 -1 );

			FWEVT_TEST_ASSERT_IS_NOT_NULL(
			 "error",
			 error );

			libcerror_error_free(
			 &error );
		}
		else
		{
			FWEVT_TEST_ASSERT_EQUAL_INT(
			 "result",
			 result,
			 1 );

			FWEVT_TEST_ASSERT_IS_NULL(
			 "error",
			 error );
		}
		result = libfwevt_manifest_free(
		          &manifest,
		          &error );

		FWEVT_TEST_ASSERT_EQUAL_INT(
		 "result",
		 result,
		 1 );
	}
	while( has_failed != 0 );

	return( 1 );

on_error:
	fwevt_test_realloc_attempts_before_fail = -1;

	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( manifest != NULL )
	{
		libfwevt_manifest_free(
		 &manifest,
		 NULL );
	}
	return( 0 );
}

#endif /* defined( HAVE_FWEVT_TEST_MEMORY ) */

#if defined( __GNUC__ ) && !defined( LIBFWEVT_DLL_IMPORT )

/* Tests the manifest lookup functions with a missing array and array entry
 * Returns 1 if successful or 0 if not
 */
int fwevt_test_manifest_missing_array_values(
     void )
{
	libcdata_array_t *array                         = NULL;
	libcerror_error_t *error                        = NULL;
	libfwevt_internal_manifest_t *internal_manifest = NULL;
	libfwevt_manifest_t *manifest                   = NULL;
	libfwevt_provider_t *provider                   = NULL;
	int entry_index                                 = 0;
	int result                                      = 0;

	/* Initialize test
	 */
	result = libfwevt_manifest_initialize(
	          &manifest,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	internal_manifest = (libfwevt_internal_manifest_t *) manifest;

	/* Test a missing providers array
	 */
	array                              = internal_manifest->providers_array;
	internal_manifest->providers_array = NULL;

	result = libfwevt_manifest_get_provider_by_identifier(
	          manifest,
	          fwevt_test_manifest_data2,
	          16,
	          &provider,
	          &error );

	internal_manifest->providers_array = array;

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Test a missing provider in the providers array
	 */
	result = libcdata_array_append_entry(
	          internal_manifest->providers_array,
	          &entry_index,
	          NULL,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	result = libfwevt_manifest_get_provider_by_identifier(
	          manifest,
	          fwevt_test_manifest_data2,
	          16,
	          &provider,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 -1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "error",
	 error );

	libcerror_error_free(
	 &error );

	/* Clean up
	 */
	result = libfwevt_manifest_free(
	          &manifest,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	return( 1 );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( manifest != NULL )
	{
		libfwevt_manifest_free(
		 &manifest,
		 NULL );
	}
	return( 0 );
}

#endif /* defined( __GNUC__ ) && !defined( LIBFWEVT_DLL_IMPORT ) */

/* The main program
 */
#if defined( HAVE_WIDE_SYSTEM_CHARACTER )
int wmain(
     int argc FWEVT_TEST_ATTRIBUTE_UNUSED,
     wchar_t * const argv[] FWEVT_TEST_ATTRIBUTE_UNUSED )
#else
int main(
     int argc FWEVT_TEST_ATTRIBUTE_UNUSED,
     char * const argv[] FWEVT_TEST_ATTRIBUTE_UNUSED )
#endif
{
	libcerror_error_t *error      = NULL;
	libfwevt_manifest_t *manifest = NULL;
	int result                    = 0;

	FWEVT_TEST_UNREFERENCED_PARAMETER( argc )
	FWEVT_TEST_UNREFERENCED_PARAMETER( argv )

	FWEVT_TEST_RUN(
	 "libfwevt_manifest_initialize",
	 fwevt_test_manifest_initialize );

	FWEVT_TEST_RUN(
	 "libfwevt_manifest_free",
	 fwevt_test_manifest_free );

	FWEVT_TEST_RUN(
	 "libfwevt_manifest_read",
	 fwevt_test_manifest_read );

	FWEVT_TEST_RUN(
	 "libfwevt_manifest_read_elements",
	 fwevt_test_manifest_read_elements );

	FWEVT_TEST_RUN(
	 "libfwevt_manifest_read_damaged_data",
	 fwevt_test_manifest_read_damaged_data );

#if defined( __GNUC__ ) && !defined( LIBFWEVT_DLL_IMPORT )

	FWEVT_TEST_RUN(
	 "libfwevt_manifest_missing_array_values",
	 fwevt_test_manifest_missing_array_values );

#endif /* defined( __GNUC__ ) && !defined( LIBFWEVT_DLL_IMPORT ) */

#if defined( HAVE_FWEVT_TEST_MEMORY )

	FWEVT_TEST_RUN(
	 "libfwevt_manifest_read_realloc_failures",
	 fwevt_test_manifest_read_realloc_failures );

	FWEVT_TEST_RUN(
	 "libfwevt_manifest_memory_failures",
	 fwevt_test_manifest_memory_failures );

#endif /* defined( HAVE_FWEVT_TEST_MEMORY ) */

#if !defined( __BORLANDC__ ) || ( __BORLANDC__ >= 0x0560 )

	/* Initialize manifest for tests
	 */
	result = libfwevt_manifest_initialize(
	          &manifest,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_IS_NOT_NULL(
	 "manifest",
	 manifest );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	result = libfwevt_manifest_read(
	          manifest,
	          fwevt_test_manifest_data1,
	          634,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

	FWEVT_TEST_RUN_WITH_ARGS(
	 "libfwevt_manifest_get_number_of_providers",
	 fwevt_test_manifest_get_number_of_providers,
	 manifest );

	FWEVT_TEST_RUN_WITH_ARGS(
	 "libfwevt_manifest_get_provider_by_index",
	 fwevt_test_manifest_get_provider_by_index,
	 manifest );

	FWEVT_TEST_RUN_WITH_ARGS(
	 "libfwevt_manifest_get_provider_by_identifier",
	 fwevt_test_manifest_get_provider_by_identifier,
	 manifest );

	/* Clean up
	 */
	result = libfwevt_manifest_free(
	          &manifest,
	          &error );

	FWEVT_TEST_ASSERT_EQUAL_INT(
	 "result",
	 result,
	 1 );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "manifest",
	 manifest );

	FWEVT_TEST_ASSERT_IS_NULL(
	 "error",
	 error );

#endif /* !defined( __BORLANDC__ ) || ( __BORLANDC__ >= 0x0560 ) */

	return( EXIT_SUCCESS );

on_error:
	if( error != NULL )
	{
		libcerror_error_free(
		 &error );
	}
	if( manifest != NULL )
	{
		libfwevt_manifest_free(
		 &manifest,
		 NULL );
	}
	return( EXIT_FAILURE );
}

