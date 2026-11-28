/*
 * XREFs of SendMessageTimeoutW @ 0x1801A4940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LRESULT __stdcall SendMessageTimeoutW(
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam,
        UINT fuFlags,
        UINT uTimeout,
        PDWORD_PTR lpdwResult)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
