#include "types.h"
#include "stat.h"
#include "user.h"

int
main(void)
{
  printf(1, "Initial read count: %d\n", getreadcount(0));

  char buf[10];

  printf(1, "Enter some text: ");
  read(0, buf, sizeof(buf));

  printf(1, "Read count after read: %d\n", getreadcount(0));

  printf(1, "Count before reset: %d\n", getreadcount(1));

  printf(1, "Count after reset: %d\n", getreadcount(0));

  exit();
}
