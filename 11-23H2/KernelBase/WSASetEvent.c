/*
 * XREFs of WSASetEvent @ 0x18017E4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WSASetEvent(HANDLE hEvent)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
