/*
 * XREFs of MonitorFromRect @ 0x1801A4130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HMONITOR __stdcall MonitorFromRect(LPCRECT lprc, DWORD dwFlags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
