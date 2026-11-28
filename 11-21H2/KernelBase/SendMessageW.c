/*
 * XREFs of SendMessageW @ 0x1801743B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __stdcall SendMessageW(HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
