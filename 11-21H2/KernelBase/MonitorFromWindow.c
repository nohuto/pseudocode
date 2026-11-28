/*
 * XREFs of MonitorFromWindow @ 0x1801768C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMONITOR __stdcall MonitorFromWindow(HWND hwnd, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
