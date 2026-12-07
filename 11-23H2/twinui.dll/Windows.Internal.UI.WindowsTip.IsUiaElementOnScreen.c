/*
 * XREFs of ?IsUiaElementOnScreen@WindowsTip@UI@Internal@Windows@@YA_NPEAUHWND__@@PEAUIUIAutomationElement@@@Z
 * Callers:
 *     ?LookupAnchorPosition@@YAJPEAUIUIAutomation@@PEBGPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 *     ?LookupAnchorPosition@WindowsTip@UI@Internal@Windows@@YAJPEAUIUIAutomation@@PEBG_NPEAPEAUIUIAutomationElement@@PEAPEAUHWND__@@@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall Windows::Internal::UI::WindowsTip::IsUiaElementOnScreen(
        Windows::Internal::UI::WindowsTip *this,
        __int64 *a2,
        struct IUIAutomationElement *a3)
{
  char v4; // di
  HMONITOR v5; // rsi
  __int64 v6; // rax
  RECT rcSrc2; // [rsp+20h] [rbp-58h] BYREF
  tagMONITORINFO mi; // [rsp+30h] [rbp-48h] BYREF
  tagRECT rcDst; // [rsp+58h] [rbp-20h] BYREF

  v4 = 0;
  v5 = MonitorFromWindow((HWND)this, 2u);
  v6 = *a2;
  rcSrc2 = 0LL;
  if ( (*(int (__fastcall **)(__int64 *, RECT *))(v6 + 344))(a2, &rcSrc2) >= 0 )
  {
    mi.cbSize = 40;
    memset(&mi.rcMonitor, 0, 36);
    if ( GetMonitorInfoW(v5, &mi) )
    {
      return IntersectRect(&rcDst, &mi.rcMonitor, &rcSrc2);
    }
  }
  return v4;
}
