/*
 * XREFs of IsFullscreen
 * Callers:
 *     ShouldIgnoreWindow
 * Callees:
 *     __security_check_cookie
 */

bool __fastcall IsFullscreen(HWND hWnd, int a2)
{
  HMONITOR v4; // rax
  tagMONITORINFO mi; // [rsp+20h] [rbp-58h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+58h] [rbp-20h] BYREF

  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  v4 = MonitorFromWindow(hWnd, 1u);
  if ( !GetMonitorInfoW(v4, &mi) || !GetClientRect(hWnd, &Rect) || SubtractRect(&rcDst, &mi.rcMonitor, &Rect) )
  {
    return 0;
  }
  if ( EqualRect(&mi.rcWork, &mi.rcMonitor) )
  {
    return (a2 & 0x800000) == 0;
  }
  return 1;
}
