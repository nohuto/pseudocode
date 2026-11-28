/*
 * XREFs of ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x1804A0058
 * Callers:
 *     ?OnThemeChanged@CAutoComplete@@UEAAXXZ @ 0x1801C7FE0 (-OnThemeChanged@CAutoComplete@@UEAAXXZ.c)
 *     ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x18049F8D0 (-AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAutoComplete::RefreshThemeColors(CAutoComplete *this)
{
  HTHEME v2; // rbx
  HRESULT ThemeColor; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = OpenThemeData(0LL, *((LPCWSTR *)this + 187));
  if ( !v2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31D,
      (int)"shell\\shell32\\autocomp.cpp",
      (const char *)0x80070490LL);
    return 2147943568LL;
  }
  ThemeColor = GetThemeColor(v2, 9, 1, 3802, (COLORREF *)this + 361);
  v5 = ThemeColor;
  if ( ThemeColor >= 0 )
  {
    ThemeColor = GetThemeColor(v2, 9, 2, 3802, (COLORREF *)this + 362);
    v5 = ThemeColor;
    if ( ThemeColor >= 0 )
    {
      ThemeColor = GetThemeColor(v2, 9, 1, 3803, (COLORREF *)this + 363);
      v5 = ThemeColor;
      if ( ThemeColor >= 0 )
      {
        ThemeColor = GetThemeColor(v2, 9, 2, 3803, (COLORREF *)this + 364);
        v5 = ThemeColor;
        if ( ThemeColor >= 0 )
        {
          v5 = 0;
          goto LABEL_13;
        }
        v6 = 802LL;
      }
      else
      {
        v6 = 801LL;
      }
    }
    else
    {
      v6 = 800LL;
    }
  }
  else
  {
    v6 = 799LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"shell\\shell32\\autocomp.cpp",
    (const char *)(unsigned int)ThemeColor);
LABEL_13:
  CloseThemeData(v2);
  return v5;
}
