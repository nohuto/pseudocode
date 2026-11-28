/*
 * XREFs of WSACreateEvent @ 0x18015AFA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HANDLE __stdcall WSACreateEvent()
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
