/*
 * XREFs of _lambda_a03b92e4fb919f59dd226c79772b848b_::operator() @ 0x180538BE0
 * Callers:
 *     ?SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ @ 0x180538E4C (-SetColors@SyncProviderRecycleBinLinks@@AEAAXXZ.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x18003CAF0 (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z @ 0x1801DB22C (-DUI_SetDescendentElementForegroundColor@@YAJPEAVElement@DirectUI@@PEBGK@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_a03b92e4fb919f59dd226c79772b848b_::operator()(DirectUI::Element **a1)
{
  HTHEME v2; // rbx
  HRESULT ThemeColor; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  DirectUI::Element *v7; // rdi
  int v8; // eax
  int v9; // eax
  COLORREF pColor; // [rsp+30h] [rbp-38h] BYREF
  COLORREF v11; // [rsp+34h] [rbp-34h] BYREF
  DirectUI::Element *v12; // [rsp+38h] [rbp-30h] BYREF
  unsigned int v13; // [rsp+40h] [rbp-28h] BYREF
  HTHEME v14; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = OpenThemeData(0LL, L"ItemsView");
  v14 = v2;
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xCA,
      (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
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
      v12 = v7;
      v13 = 0;
      DirectUI::Element::StartDefer(v7, &v13);
      v8 = DirectUI::Element::SetBackgroundColor(v7, pColor | 0xFF000000);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD1,
          (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
          (const char *)(unsigned int)v8);
      v9 = DUI_SetDescendentElementForegroundColor(v7, L"LinksLabel", v11);
      if ( v9 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xD2,
          (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
          (const char *)(unsigned int)v9);
      DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v12);
      v5 = 0;
      goto LABEL_13;
    }
    v6 = 206LL;
  }
  else
  {
    v6 = 204LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\shell32\\syncproviderrecyclebin.cpp",
    (const char *)(unsigned int)ThemeColor);
LABEL_13:
  CloseThemeData(v2);
  return v5;
}
