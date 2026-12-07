/*
 * XREFs of _lambda_57c271e5238ca578bceb4913422a2e66_::operator()
 * Callers:
 *     ?SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_57c271e5238ca578bceb4913422a2e66_::operator()(struct DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  HRESULT ThemeColor; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  struct DirectUI::Element *v7; // rdi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  COLORREF v11; // [rsp+30h] [rbp-38h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-34h] BYREF
  struct DirectUI::Element *v13; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+40h] [rbp-28h] BYREF
  HTHEME v15; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  v15 = v2;
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      253LL,
      (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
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
      DirectUI::Element::StartDefer((__int64)v7, (__int64)&v14);
      v8 = DirectUI::Element::SetBackgroundColor((__int64)v7, pColor | 0xFF000000);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          261LL,
          (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v8);
      }
      v9 = DUI_SetDescendentElementForegroundColor(v7, L"BannerTitle", v11);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          262LL,
          (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v9);
      }
      v10 = DUI_SetDescendentElementForegroundColor(v7, L"BannerDescription", v11);
      if ( v10 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          263LL,
          (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
          (const char *)(unsigned int)v10);
      }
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
    v6,
    (__int64)"shell\\shell32\\banners\\bannerv1.cpp",
    (const char *)(unsigned int)ThemeColor);
LABEL_15:
  CloseThemeData(v2);
  return v5;
}
