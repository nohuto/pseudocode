/*
 * XREFs of gethostbyaddr @ 0x1801AC6A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct hostent *__stdcall gethostbyaddr(const char *addr, int len, int type)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
