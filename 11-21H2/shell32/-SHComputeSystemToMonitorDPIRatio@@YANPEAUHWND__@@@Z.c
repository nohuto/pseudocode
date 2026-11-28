/*
 * XREFs of ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x1800205F4
 * Callers:
 *     ?GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1800203D0 (-GetSize@CPropertyControlBase@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z @ 0x180370654 (-GetSystemFont@COperationStatusTileRateChart@@AEAAJPEAPEAUHFONT__@@@Z.c)
 *     ?_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z @ 0x18037AE98 (-_GetSystemFontHeight@COperationStatusTileRateChart@@AEAAJPEAUHDC__@@@Z.c)
 *     ?_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ @ 0x18047C8A0 (-_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ.c)
 * Callees:
 *     ?ComputeSystemDPI@@YAXPEAH0@Z @ 0x18005FB94 (-ComputeSystemDPI@@YAXPEAH0@Z.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800607CC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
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
