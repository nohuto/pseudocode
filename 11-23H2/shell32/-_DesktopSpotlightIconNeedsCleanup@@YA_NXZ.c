/*
 * XREFs of ?_DesktopSpotlightIconNeedsCleanup@@YA_NXZ @ 0x180610C14
 * Callers:
 *     ?_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z @ 0x180610F4C (-_DisableSpotlightIfNotSpotlightWallpaper@@YAJPEBG_N@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A7AC8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$DesktopSpotlightIconNeedsCleanup@AEA_NAEAJAEAJAEAJ@DesktopWallpaperTelemetry@@SAXAEA_NAEAJ11@Z @ 0x180608D70 (--$DesktopSpotlightIconNeedsCleanup@AEA_NAEAJAEAJAEAJ@DesktopWallpaperTelemetry@@SAXAEA_NAEAJ11@.c)
 */

// Hidden C++ exception states: #wind=7
char _DesktopSpotlightIconNeedsCleanup(void)
{
  char v0; // di
  HRESULT v1; // esi
  void *v2; // rcx
  LSTATUS v3; // eax
  signed int v4; // ebx
  int v5; // eax
  void *v6; // rcx
  char v8[4]; // [rsp+30h] [rbp-50h] BYREF
  int v9; // [rsp+34h] [rbp-4Ch] BYREF
  int v10; // [rsp+38h] [rbp-48h] BYREF
  HRESULT v11; // [rsp+3Ch] [rbp-44h] BYREF
  LPVOID *p_pv; // [rsp+40h] [rbp-40h]
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-38h] BYREF
  char v14; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  HKEY v16; // [rsp+60h] [rbp-20h] BYREF
  HKEY phkResult; // [rsp+68h] [rbp-18h] BYREF

  pv = 0LL;
  p_pv = &pv;
  ppidl = 0LL;
  v0 = 1;
  v14 = 1;
  v1 = SHParseDisplayName(L"::{2CC5CA98-6485-489A-920E-B3E88A6CCCE3}", 0LL, &ppidl, 0, 0LL);
  v11 = v1;
  if ( v14 )
  {
    v2 = *p_pv;
    *p_pv = ppidl;
    if ( v2 )
      CoTaskMemFree(v2);
  }
  phkResult = 0LL;
  v3 = RegOpenKeyW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Desktop\\NameSpace\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}",
         &phkResult);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  v10 = v4;
  v16 = 0LL;
  v5 = RegOpenKeyW(HKEY_CURRENT_USER, L"Software\\Classes\\CLSID\\{2cc5ca98-6485-489a-920e-b3e88a6ccce3}", &v16);
  if ( v5 > 0 )
    v5 = (unsigned __int16)v5 | 0x80070000;
  v9 = v5;
  if ( v1 < 0 && v4 < 0 && v5 < 0 )
    v0 = 0;
  v8[0] = v0;
  DesktopWallpaperTelemetry::DesktopSpotlightIconNeedsCleanup<bool &,long &,long &,long &>(v8, &v11, &v10, &v9);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&v16);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
  v6 = pv;
  pv = 0LL;
  if ( v6 )
    CoTaskMemFree(v6);
  return v0;
}
