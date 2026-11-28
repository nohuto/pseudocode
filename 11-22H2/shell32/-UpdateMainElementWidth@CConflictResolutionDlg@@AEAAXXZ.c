/*
 * XREFs of ?UpdateMainElementWidth@CConflictResolutionDlg@@AEAAXXZ @ 0x180125BDC
 * Callers:
 *     ?OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z @ 0x1801258F0 (-OnThemeChanged@CConflictResolutionDlg@@MEAAXPEAUThemeChangedEvent@DirectUI@@@Z.c)
 *     ?OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z @ 0x180532C60 (-OnInitDialog@CConflictResolutionDlg@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B45C8 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x180120590 (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x1801A7390 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z.c)
 */

void __fastcall CConflictResolutionDlg::UpdateMainElementWidth(DirectUI::Element **this)
{
  HWND v2; // rcx
  AccessibilityHelpers *v3; // rcx
  float v4; // xmm0_4
  HWND v5; // rcx
  HWND v6; // rcx
  LONG cx; // ebx
  HMONITOR v8; // rax
  struct tagSIZE v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+28h] [rbp-38h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF

  if ( this[34] && this[32] )
  {
    if ( DirectUI::Element::GetHeight(this[42]) != -1 )
      DirectUI::Element::SetHeight(this[42], -1);
    v2 = (HWND)this[32];
    v9.cy = 0;
    v9.cx = 450;
    SHLogicalToPhysicalDPI(v2, &v9);
    v4 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(v3) / 100.0;
    if ( v4 <= 1.0 )
    {
      cx = v9.cx;
    }
    else
    {
      v5 = (HWND)this[32];
      v10 = (int)(float)((float)(v4 - 1.0) * 100.0);
      SHLogicalToPhysicalDPI(v5, &v10, 0LL);
      v6 = (HWND)this[32];
      cx = v9.cx + v10;
      mi.cbSize = 40;
      memset(&mi.rcMonitor, 0, 36);
      v8 = MonitorFromWindow(v6, 2u);
      if ( GetMonitorInfoW(v8, &mi) && cx > mi.rcWork.right - mi.rcWork.left )
        cx = mi.rcWork.right - mi.rcWork.left;
    }
    if ( DirectUI::Element::GetWidth(this[34]) != cx )
    {
      DirectUI::Element::SetWidth(this[34], cx);
      DirectUI::Element::SetMinSize(this[34], cx, v9.cy);
    }
  }
}
