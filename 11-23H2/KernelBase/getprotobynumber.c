/*
 * XREFs of getprotobynumber @ 0x1801AC730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

struct protoent *__stdcall getprotobynumber(int number)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
