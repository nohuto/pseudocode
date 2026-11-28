/*
 * XREFs of ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x18032A224
 * Callers:
 *     ?_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z @ 0x18032A9B4 (-_UpdateViewState@CFolderCustomize@@AEAAXPEAUHWND__@@PEAUIPropertyBag@@HH@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800BA290 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NXZ @ 0x18010B310 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56287097@@@details@wil@@QEAA_NX.c)
 *     MessageBoxHelper::ShellMessageBoxTextScaled___1 @ 0x1801135A8 (MessageBoxHelper--ShellMessageBoxTextScaled___1.c)
 */

__int64 __fastcall CFolderCustomize::_NotifyAboutWebView(CFolderCustomize *this, HWND a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v8; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR String[56]; // [rsp+50h] [rbp-88h] BYREF

  v3 = 0;
  SHGetSetSettings(&v8, 0x20000u, 0);
  if ( (*(_WORD *)&v8 & 0x2000) == 0 )
  {
    GetWindowTextW(a2, String, 50);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56287097>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56287097>::GetImpl'::`2'::impl) )
      v6 = MessageBoxHelper::ShellMessageBoxTextScaled___1(v4, a2, v5, String);
    else
      v6 = ShellMessageBoxW(g_hinst, a2, (LPCWSTR)0x752C, String, 0x34u);
    if ( v6 == 6 )
    {
      *(_DWORD *)&v8 |= 0x2000u;
      v3 = 1;
      SHGetSetSettings(&v8, 0x20000u, 1);
    }
  }
  return v3;
}
