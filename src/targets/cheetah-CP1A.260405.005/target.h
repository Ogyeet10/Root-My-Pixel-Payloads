/*
 * Pixel 7 Pro (cheetah), CP1A.260405.005.
 *
 * This target builds through the optimized path (optimized_target.h is
 * present), where optimized_exploit.c includes OPTIMIZED_TARGET_CONFIG_H and
 * never includes this file. It exists because the Makefile lists target.h as
 * a build prerequisite for every target.
 *
 * The real offsets for this device live in optimized_target.h.
 */

#ifndef OFFSET_H
#define OFFSET_H

#define BUILD_FINGERPRINT \
  "google/cheetah/cheetah:16/CP1A.260405.005/15001963:user/release-keys"

#endif /* OFFSET_H */
