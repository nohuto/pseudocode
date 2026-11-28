/*
 * XREFs of SendNotifyMessageW @ 0x1801A4400
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SendNotifyMessageW(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
