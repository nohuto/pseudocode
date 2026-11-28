/*
 * XREFs of _lambda_57c271e5238ca578bceb4913422a2e66_::operator() @ 0x1805FCE70
 * Callers:
 *     ?SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ @ 0x1805FD9D0 (-SetColors@BannerV1@Banners@FileExplorer@Windows@Microsoft@@EEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800C11FC (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E9ED0 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x180593858 (-DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_57c271e5238ca578bceb4913422a2e66_::operator()(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  unsigned int v3; // edi
  __int64 v4; // r9
  __int64 v5; // rdx
  HRESULT ThemeColor; // eax
  DirectUI::Element *v7; // rbx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  COLORREF v12; // [rsp+30h] [rbp-30h] BYREF
  COLORREF pColor; // [rsp+34h] [rbp-2Ch] BYREF
  void *v14; // [rsp+38h] [rbp-28h] BYREF
  DirectUI::Element *v15; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v16; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  v14 = v2;
  if ( !v2 )
  {
    v3 = -2147023728;
    v4 = 2147943568LL;
    v5 = 253LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)v4);
    goto LABEL_16;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3802, &pColor);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 255LL;
LABEL_7:
    v4 = (unsigned int)ThemeColor;
    goto LABEL_8;
  }
  ThemeColor = GetThemeColor(v2, 0, 0, 3803, &v12);
  v3 = ThemeColor;
  if ( ThemeColor < 0 )
  {
    v5 = 257LL;
    goto LABEL_7;
  }
  v7 = *a1;
  v15 = v7;
  v16 = 0;
  DirectUI::Element::StartDefer(v7, &v16);
  v8 = DirectUI::Element::SetBackgroundColor(v7, pColor | 0xFF000000);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x105,
      (int)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v8);
  v9 = DUI_SetDescendentElementForegroundColor(v7, L"BannerTitle", v12);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x106,
      (int)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v9);
  v10 = DUI_SetDescendentElementForegroundColor(v7, L"BannerDescription", v12);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x107,
      (int)"shell\\shell32\\banners\\bannerv1.cpp",
      (const char *)(unsigned int)v10);
  v3 = 0;
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v15);
LABEL_16:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v14);
  return v3;
}
