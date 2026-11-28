/*
 * XREFs of ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18005A080
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180039CFC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAA.c)
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z @ 0x180073B54 (-IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180113A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     ??0AutoDefer@DirectUI@@QEAA@PEAVElement@1@@Z @ 0x1803F3CCC (--0AutoDefer@DirectUI@@QEAA@PEAVElement@1@@Z.c)
 *     ??1AutoDefer@DirectUI@@QEAA@XZ @ 0x1803F4A18 (--1AutoDefer@DirectUI@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHWNDView::WndProc(CHWNDView *this, HWND hWnd, unsigned int a3, unsigned __int64 a4, __int64 a5)
{
  char v10; // al
  _BYTE v11[16]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v13; // [rsp+48h] [rbp-60h]
  unsigned __int64 v14; // [rsp+60h] [rbp-48h]
  __int64 v15; // [rsp+68h] [rbp-40h]

  if ( a3 == 26 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      1u,
      0);
    if ( CImmersiveColor::IsColorSchemeChangeMessage(0x1Au, a5) )
    {
      v10 = ShouldAppsUseDarkMode();
      SendMessageW(hWnd, 0x31Au, -(__int64)(v10 != 0) - 3, 3LL);
    }
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
    {
      if ( ((a4 - 34) & 0xFFFFFFFFFFFFFFF7uLL) == 0 )
      {
        DirectUI::AutoDefer::AutoDefer((DirectUI::AutoDefer *)v11, this);
        v13 = CHWNDView::TextSizeChangedId;
        v14 = a4;
        v15 = a5;
        DirectUI::Element::BroadcastEvent(this, (struct DirectUI::Event *)v12);
        DirectUI::AutoDefer::~AutoDefer((DirectUI::AutoDefer *)v11);
      }
    }
  }
  else if ( a3 == 135 )
  {
    return 1LL;
  }
  return DirectUI::HWNDElement::WndProc(this, hWnd, a3, a4, a5);
}
