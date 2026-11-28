/*
 * XREFs of CallMsgFilterW @ 0x1801A1410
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
