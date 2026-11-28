/*
 * XREFs of DeferWindowPos @ 0x1801743E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HDWP __stdcall DeferWindowPos(
        HDWP hWinPosInfo,
        HWND hWnd,
        HWND hWndInsertAfter,
        int x,
        int y,
        int cx,
        int cy,
        UINT uFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
