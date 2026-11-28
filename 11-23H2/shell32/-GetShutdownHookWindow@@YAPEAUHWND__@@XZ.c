/*
 * XREFs of ?GetShutdownHookWindow@@YAPEAUHWND__@@XZ @ 0x1802EF2BC
 * Callers:
 *     ?CallShutdownHook@@YAHHPEA_J@Z @ 0x1802EEFE4 (-CallShutdownHook@@YAHHPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 GetShutdownHookWindow(void)
{
  HWND ForegroundWindow; // rax
  HWND v1; // rbx
  HMONITOR v2; // rax
  tagRECT Rect; // [rsp+20h] [rbp-58h] BYREF
  tagRECT rcDst; // [rsp+30h] [rbp-48h] BYREF
  tagMONITORINFO mi; // [rsp+40h] [rbp-38h] BYREF

  ForegroundWindow = GetForegroundWindow();
  v1 = ForegroundWindow;
  if ( !ForegroundWindow )
    return 0LL;
  if ( !IsWindowVisible(ForegroundWindow) )
    return 0LL;
  if ( (GetWindowLongW(v1, -20) & 8) == 0 )
    return 0LL;
  v2 = MonitorFromWindow(v1, 2u);
  if ( !v2 )
    return 0LL;
  mi.cbSize = 40;
  if ( !GetMonitorInfoW(v2, &mi) )
    return 0LL;
  GetWindowRect(v1, &Rect);
  IntersectRect(&rcDst, &Rect, &mi.rcMonitor);
  return (unsigned __int64)v1 & -(__int64)EqualRect(&rcDst, &mi.rcMonitor);
}
