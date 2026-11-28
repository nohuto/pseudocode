/*
 * XREFs of _lambda_57c271e5238ca578bceb4913422a2e66_::operator() @ 0x1806AEE18
 * Callers:
 *     ?SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x1806AF9E0 (-SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18002AAB0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x1801DB69C (-DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_57c271e5238ca578bceb4913422a2e66_::operator()(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  HRESULT ThemeColor; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  DirectUI::Element *v7; // rdi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  COLORREF v11; // [rsp+30h] [rbp-38h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-34h] BYREF
  DirectUI::Element *v13; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-28h] BYREF
  HTHEME v15; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  v15 = v2;
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xFD,
      (int)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v5 = ThemeColor;
  if ( ThemeColor >= 0 )
  {
    ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v11);
    v5 = ThemeColor;
    if ( ThemeColor >= 0 )
    {
      v7 = *a1;
      v13 = v7;
      v14 = 0;
      DirectUI::Element::StartDefer(v7, &v14);
      v8 = DirectUI::Element::SetBackgroundColor(v7, pColor | 0xFF000000);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x105,
          (int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v8);
      v9 = DUI_SetDescendentElementForegroundColor(v7, L"BannerTitle", v11);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x106,
          (int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v9);
      v10 = DUI_SetDescendentElementForegroundColor(v7, L"BannerDescription", v11);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x107,
          (int)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v10);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v13);
      v5 = 0;
      goto LABEL_15;
    }
    v6 = 257LL;
  }
  else
  {
    v6 = 255LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\shell32\\banners\\bannerv1.cpp",
    (const char *)(unsigned int)ThemeColor);
LABEL_15:
  CloseThemeData(v2);
  return v5;
}
