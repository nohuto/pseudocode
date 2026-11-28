/*
 * XREFs of CallWindowProcW @ 0x180173C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __stdcall CallWindowProcW(WNDPROC lpPrevWndFunc, HWND hWnd, UINT Msg, WPARAM wParam, LPARAM lParam)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
