/*
 * XREFs of getservbyname @ 0x18017EC70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct servent *__stdcall getservbyname(const char *name, const char *proto)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
