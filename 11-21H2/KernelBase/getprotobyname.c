/*
 * XREFs of getprotobyname @ 0x18017EC10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct protoent *__stdcall getprotobyname(const char *name)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
