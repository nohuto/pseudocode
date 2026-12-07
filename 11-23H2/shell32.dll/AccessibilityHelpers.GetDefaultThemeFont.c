/*
 * XREFs of ?GetDefaultThemeFont@AccessibilityHelpers@@YA?AUtagLOGFONTW@@PEAUHWND__@@@Z
 * Callers:
 *     ?ResetFontSize@BannerKFM@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ
 *     ?ScaleTextSizeAndBarHeight@CStatusBarModuleInner@@AEAAXXZ
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AJPEAX@Z$1?CloseThemeData@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     __security_check_cookie
 *     memset_0
 */

struct tagLOGFONTW *__fastcall AccessibilityHelpers::GetDefaultThemeFont(
        AccessibilityHelpers *this,
        struct tagLOGFONTW *__return_ptr retstr,
        HWND a3)
{
  UINT WindowDPI; // eax
  HTHEME v6; // rax
  __int128 v7; // xmm1
  int v8; // eax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  void *v13; // [rsp+30h] [rbp-29h] BYREF
  LOGFONTW pFont; // [rsp+40h] [rbp-19h] BYREF

  WindowDPI = GetWindowDPI((__int64)retstr);
  v6 = OpenThemeDataForDpi((HWND)retstr, L"TEXTSTYLE", WindowDPI);
  v13 = v6;
  if ( !v6 || GetThemeFont(v6, 0LL, 4, 0, 210, &pFont) < 0 )
  {
    memset_0(&pFont, 0, sizeof(pFont));
  }
  v7 = *(_OWORD *)&pFont.lfWeight;
  v8 = *(_DWORD *)&pFont.lfFaceName[30];
  *(_OWORD *)this = *(_OWORD *)&pFont.lfHeight;
  v9 = *(_OWORD *)&pFont.lfFaceName[2];
  *((_OWORD *)this + 1) = v7;
  v10 = *(_OWORD *)&pFont.lfFaceName[10];
  *((_OWORD *)this + 2) = v9;
  v11 = *(_OWORD *)&pFont.lfFaceName[18];
  *((_OWORD *)this + 3) = v10;
  *(_QWORD *)&v10 = *(_QWORD *)&pFont.lfFaceName[26];
  *((_OWORD *)this + 4) = v11;
  *((_QWORD *)this + 10) = v10;
  *((_DWORD *)this + 22) = v8;
  wil::details::unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,long (*)(void *),&long CloseThemeData(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v13);
  return (struct tagLOGFONTW *)this;
}
