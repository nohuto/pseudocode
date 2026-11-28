/*
 * XREFs of getsockopt @ 0x1801AC7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall getsockopt(SOCKET s, int level, int optname, char *optval, int *optlen)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
