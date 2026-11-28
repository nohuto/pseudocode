/*
 * XREFs of GetMessageW @ 0x1801A2F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetMessageW(LPMSG lpMsg, HWND hWnd, UINT wMsgFilterMin, UINT wMsgFilterMax)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
