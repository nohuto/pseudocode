/*
 * XREFs of gethostbyname @ 0x18017EBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct hostent *__stdcall gethostbyname(const char *name)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
