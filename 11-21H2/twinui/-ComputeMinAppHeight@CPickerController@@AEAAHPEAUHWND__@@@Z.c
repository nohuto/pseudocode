/*
 * XREFs of ?ComputeMinAppHeight@CPickerController@@AEAAHPEAUHWND__@@@Z @ 0x1803285C0
 * Callers:
 *     ?GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x1803290EC (-GetDefaultAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 *     ?GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z @ 0x180329AB8 (-GetMinAppSize@CPickerController@@IEAAXPEAUtagSIZE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x18032BD18 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

__int64 __fastcall CPickerController::ComputeMinAppHeight(CPickerController *this, HWND a2)
{
  HMONITOR v3; // rax
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // ecx
  int nDenominator; // [rsp+20h] [rbp-48h] BYREF
  int v9; // [rsp+24h] [rbp-44h] BYREF
  tagMONITORINFO mi; // [rsp+28h] [rbp-40h] BYREF

  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  v3 = MonitorFromWindow(a2, 1u);
  GetMonitorInfoW(v3, &mi);
  v4 = mi.rcMonitor.bottom - mi.rcMonitor.top;
  SHComputeDPI(a2, &nDenominator, &v9);
  v5 = MulDiv(v4, 96, nDenominator);
  v6 = 388;
  if ( v5 >= 768 )
    return 528;
  return v6;
}
