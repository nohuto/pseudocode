/*
 * XREFs of WSAPoll @ 0x1801AC370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall WSAPoll(LPWSAPOLLFD fdArray, ULONG fds, INT timeout)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
