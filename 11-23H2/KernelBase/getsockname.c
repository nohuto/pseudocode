/*
 * XREFs of getsockname @ 0x1801AC7C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall getsockname(SOCKET s, struct sockaddr *name, int *namelen)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
