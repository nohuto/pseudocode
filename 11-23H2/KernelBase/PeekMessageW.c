/*
 * XREFs of PeekMessageW @ 0x1801A43D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall PeekMessageW(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax, UINT wRemoveMsg)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
