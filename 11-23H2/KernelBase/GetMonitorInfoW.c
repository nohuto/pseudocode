/*
 * XREFs of GetMonitorInfoW @ 0x1801A2FA0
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
