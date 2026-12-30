#include <assert.h>
#include <glob.h>
#include <string.h>

int main(void) {
  glob64_t matches;
  assert(glob64("/dev/null", GLOB_NOSORT, NULL, &matches) == 0);
  assert(matches.gl_pathc == 1);
  assert(strcmp(matches.gl_pathv[0], "/dev/null") == 0);
  globfree64(&matches);

  assert(glob64("/dev/null/*", GLOB_NOSORT, NULL, &matches) == GLOB_NOMATCH);
  globfree64(&matches);
  return 0;
}
