/*
 * XREFs of CallMsgFilterW @ 0x180173BA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CallMsgFilterW(LPMSG lpMsg, int nCode)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
