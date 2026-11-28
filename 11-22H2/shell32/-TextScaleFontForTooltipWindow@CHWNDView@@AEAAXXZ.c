/*
 * XREFs of ?TextScaleFontForTooltipWindow@CHWNDView@@AEAAXXZ @ 0x1801235AC
 * Callers:
 *     ?SetTooltipTheme@CHWNDView@@AEAAXXZ @ 0x18012354C (-SetTooltipTheme@CHWNDView@@AEAAXXZ.c)
 *     ?OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180521520 (-OnEvent@CHWNDView@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ @ 0x180120590 (-GetTextScaleFactorFromRegistry@AccessibilityHelpers@@YAHXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1?DeleteObject@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHFONT__@@@Z @ 0x1801236B0 (-reset@-$unique_storage@U-$resource_policy@PEAUHFONT__@@P6AHPEAX@Z$1-DeleteObject@@YAH0@ZU-$inte.c)
 */

void __fastcall CHWNDView::TextScaleFontForTooltipWindow(CHWNDView *this)
{
  HWND v2; // rcx
  void *v3; // rax
  AccessibilityHelpers *v4; // rcx
  int TextScaleFactorFromRegistry; // eax
  HFONT v6; // rax
  WPARAM v7; // r8
  LOGFONTW pv; // [rsp+20h] [rbp-78h] BYREF

  v2 = (HWND)*((_QWORD *)this + 26);
  if ( v2 )
  {
    v3 = (void *)SendMessageW(v2, 0x31u, 0LL, 0LL);
    if ( v3 )
    {
      if ( GetObjectW(v3, 92, &pv) )
      {
        TextScaleFactorFromRegistry = AccessibilityHelpers::GetTextScaleFactorFromRegistry(v4);
        pv.lfHeight = (int)(float)((float)pv.lfHeight * (float)((float)TextScaleFactorFromRegistry / 100.0));
        v6 = CreateFontIndirectW(&pv);
        wil::details::unique_storage<wil::details::resource_policy<HFONT__ *,int (*)(void *),&int DeleteObject(void *),wistd::integral_constant<unsigned __int64,0>,HFONT__ *,HFONT__ *,0,std::nullptr_t>>::reset(
          (char *)this + 296,
          v6);
        v7 = *((_QWORD *)this + 37);
        if ( v7 )
          SendMessageW(*((HWND *)this + 26), 0x30u, v7, 0LL);
      }
    }
  }
}
