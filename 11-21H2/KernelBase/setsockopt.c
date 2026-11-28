/*
 * XREFs of setsockopt @ 0x18017EE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall setsockopt(SOCKET s, int level, int optname, const char *optval, int optlen)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
