/*
 * XREFs of ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x180369D10
 * Callers:
 *     ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180072284 (-_SetViewColors@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800CE324 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?ReadPolicyForWallpaper@@YAHPEAGK@Z @ 0x1800D3F54 (-ReadPolicyForWallpaper@@YAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 CDefView::CanDesktopUseSolidBackgroundColorHelper(void)
{
  unsigned int v0; // ebx
  HKEY hkey; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-C8h] BYREF
  void *v4; // [rsp+40h] [rbp-C0h] BYREF
  int v5; // [rsp+48h] [rbp-B8h] BYREF
  _WORD pvData[128]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v7[264]; // [rsp+150h] [rbp+50h] BYREF

  v5 = 0;
  v4 = 0LL;
  pvData[0] = 0;
  v0 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hkey)
    && (v4 = 0LL,
        SHRegAllocData(hkey, 0LL, L"Wallpaper", 2u, &v4),
        pcbData = 256,
        SHQueryValueExW(hkey, L"Pattern", 0LL, 0LL, pvData, &pcbData),
        pcbData = 4,
        SHQueryValueExW(hkey, L"PaintDesktopVersion", 0LL, 0LL, &v5, &pcbData),
        RegCloseKey(hkey),
        v4)
    && *(_WORD *)v4
    && *(_WORD *)v4 != 40
    || (unsigned int)ReadPolicyForWallpaper(v7, 0x104u)
    || pvData[0] && pvData[0] != 40 )
  {
    v0 = 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v4);
  return v0;
}
