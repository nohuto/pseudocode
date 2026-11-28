/*
 * XREFs of ?_GetSystemFont@CPropertyControlBase@@AEAAPEAUHFONT__@@XZ @ 0x18047C8A0
 * Callers:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18047B964 (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 * Callees:
 *     ?SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z @ 0x1800205F4 (-SHComputeSystemToMonitorDPIRatio@@YANPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

HWND __fastcall CPropertyControlBase::_GetSystemFont(HWND *this)
{
  double v2; // xmm0_8
  LOGFONTW pvParam; // [rsp+20h] [rbp-78h] BYREF

  if ( !this[27] )
  {
    memset_0(&pvParam, 0, sizeof(pvParam));
    if ( SystemParametersInfoW(0x1Fu, 0x5Cu, &pvParam, 0) )
    {
      v2 = SHComputeSystemToMonitorDPIRatio(this[13]);
      pvParam.lfHeight = (int)((double)pvParam.lfHeight * v2);
      this[27] = (HWND)CreateFontIndirectW(&pvParam);
    }
  }
  return this[27];
}
