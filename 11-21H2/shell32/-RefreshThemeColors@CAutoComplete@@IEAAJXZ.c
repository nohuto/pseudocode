/*
 * XREFs of ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x18041B15C
 * Callers:
 *     ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x18041A8C0 (-AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z.c)
 *     ?OnThemeChanged@CAutoComplete@@UEAAXXZ @ 0x18041B030 (-OnThemeChanged@CAutoComplete@@UEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E9ED0 (--1-$unique_storage@U-$resource_policy@PEAXP6AJPEAX@Z$1-CloseThemeData@@YAJ0@ZU-$integral_consta.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CAutoComplete::RefreshThemeColors(CAutoComplete *this)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  __int64 v4; // r9
  HRESULT ThemeColor; // eax
  HTHEME v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = OpenThemeData(0LL, *((LPCWSTR *)this + 181));
  if ( v7 )
  {
    ThemeColor = GetThemeColor(v7, 9, 1, 3802, (COLORREF *)this + 349);
    v2 = ThemeColor;
    if ( ThemeColor >= 0 )
    {
      ThemeColor = GetThemeColor(v7, 9, 2, 3802, (COLORREF *)this + 350);
      v2 = ThemeColor;
      if ( ThemeColor >= 0 )
      {
        ThemeColor = GetThemeColor(v7, 9, 1, 3803, (COLORREF *)this + 351);
        v2 = ThemeColor;
        if ( ThemeColor >= 0 )
        {
          ThemeColor = GetThemeColor(v7, 9, 2, 3803, (COLORREF *)this + 352);
          v2 = ThemeColor;
          if ( ThemeColor >= 0 )
          {
            v2 = 0;
            goto LABEL_14;
          }
          v3 = 764LL;
        }
        else
        {
          v3 = 763LL;
        }
      }
      else
      {
        v3 = 762LL;
      }
    }
    else
    {
      v3 = 761LL;
    }
    v4 = (unsigned int)ThemeColor;
  }
  else
  {
    v2 = -2147023728;
    v3 = 759LL;
    v4 = 2147943568LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v3, (int)"shell\\shell32\\autocomp.cpp", (const char *)v4);
LABEL_14:
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v7);
  return v2;
}
