/*
 * XREFs of ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z
 * Callers:
 *     ?_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z
 */

double __fastcall SHComputeSystemToMonitorDPIRatio(HWND a1)
{
  int v2; // [rsp+38h] [rbp+10h] BYREF
  int v3; // [rsp+40h] [rbp+18h] BYREF
  int v4; // [rsp+48h] [rbp+20h] BYREF

  SHComputeDPI(a1, &v2, &v3);
  ComputeSystemDPI(&v3, &v4);
  return (double)v2 / (double)v3;
}
