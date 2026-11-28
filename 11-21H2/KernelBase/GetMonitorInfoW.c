/*
 * XREFs of GetMonitorInfoW @ 0x180175700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetMonitorInfoW(HMONITOR hMonitor, LPMONITORINFO lpmi)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
