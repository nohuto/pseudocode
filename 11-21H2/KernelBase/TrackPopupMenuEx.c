/*
 * XREFs of TrackPopupMenuEx @ 0x180177C90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall TrackPopupMenuEx(HMENU hMenu, UINT uFlags, int x, int y, HWND hwnd, LPTPMPARAMS lptpm)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
