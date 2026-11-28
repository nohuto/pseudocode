/*
 * XREFs of GetMessageA @ 0x18018BCA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetMessageA(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
