/*
 * XREFs of TrackPopupMenu @ 0x180177C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall TrackPopupMenu(HMENU hMenu, UINT uFlags, int x, int y, int nReserved, HWND hWnd, const RECT *prcRect)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
