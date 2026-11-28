/*
 * XREFs of ?UpdateMainElementWidth@CManageLibraryDialog@@AEAAXXZ @ 0x180127488
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x180536BA0 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 * Callees:
 *     ??1ValueRef@@QEAA@XZ @ 0x180018A1C (--1ValueRef@@QEAA@XZ.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800A74F0 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x180121BF0 (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CManageLibraryDialog::UpdateMainElementWidth(CManageLibraryDialog *this)
{
  float v2; // xmm0_4
  unsigned int v3; // edi
  HMONITOR v4; // rax
  const struct tagSIZE *MinSize; // rbx
  int v6; // [rsp+20h] [rbp-40h] BYREF
  struct DirectUI::Value *v7; // [rsp+28h] [rbp-38h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-30h] BYREF

  v2 = (float)(int)AccessibilityHelpers::GetTextScaleFactorFromRegistry(this) / 100.0;
  if ( v2 > 1.0 )
  {
    v6 = (int)(float)((float)(v2 - 1.0) * 100.0) + 516;
    SHLogicalToPhysicalDPI(*((HWND *)this + 81), &v6, 0LL);
    v3 = v6;
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    v4 = MonitorFromWindow(*((HWND *)this + 25), 2u);
    if ( GetMonitorInfoW(v4, &mi) )
    {
      if ( v3 > mi.rcWork.right - mi.rcWork.left )
        v3 = mi.rcWork.right - mi.rcWork.left;
    }
    v7 = 0LL;
    MinSize = DirectUI::Element::GetMinSize(*((DirectUI::Element **)this + 82), &v7);
    DirectUI::Element::SetWidth(*((DirectUI::Element **)this + 82), v3);
    DirectUI::Element::SetMinSize(*((DirectUI::Element **)this + 82), v3, MinSize->cy);
    ValueRef::~ValueRef(&v7);
  }
}
