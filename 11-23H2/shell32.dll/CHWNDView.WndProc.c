/*
 * XREFs of ?WndProc@CHWNDView@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0AutoDefer@DirectUI@@QEAA@PEAVElement@1@@Z
 *     ??1AutoDefer@DirectUI@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?IsColorSchemeChangeMessage@CImmersiveColor@@SA_NI_J@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileExplorerDarkTheme@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CHWNDView::WndProc(CHWNDView *this, HWND hWnd, unsigned int a3, int *a4, const WCHAR *a5)
{
  char v10; // al
  _BYTE v11[16]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v13; // [rsp+48h] [rbp-60h]
  int *v14; // [rsp+60h] [rbp-48h]
  const WCHAR *v15; // [rsp+68h] [rbp-40h]

  if ( a3 == 26 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_FileExplorerDarkTheme>::GetImpl'::`2'::impl,
      1u,
      0,
      a4);
    if ( CImmersiveColor::IsColorSchemeChangeMessage(26, a5) )
    {
      v10 = ShouldAppsUseDarkMode();
      SendMessageW(hWnd, 0x31Au, -(__int64)(v10 != 0) - 3, 3LL);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
    {
      if ( (((unsigned __int64)a4 - 34) & 0xFFFFFFFFFFFFFFF7uLL) == 0 )
      {
        DirectUI::AutoDefer::AutoDefer((DirectUI::AutoDefer *)v11, this);
        v13 = CHWNDView::TextSizeChangedId;
        v14 = a4;
        v15 = a5;
        DirectUI::Element::BroadcastEvent((__int64)this, (__int64)v12);
        DirectUI::AutoDefer::~AutoDefer((DirectUI::AutoDefer *)v11);
      }
    }
  }
  else if ( a3 == 135 )
  {
    return 1LL;
  }
  return DirectUI::HWNDElement::WndProc((__int64)this, (__int64)hWnd, a3, (__int64)a4, (__int64)a5);
}
