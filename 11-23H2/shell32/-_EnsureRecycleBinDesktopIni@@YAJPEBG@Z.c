/*
 * XREFs of ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z @ 0x18008AD64
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180089B38 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 * Callees:
 *     ?_SetString@@YAJPEAUICachedPrivateProfile@@PEBG11H@Z @ 0x18008AE34 (-_SetString@@YAJPEAUICachedPrivateProfile@@PEBG11H@Z.c)
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z @ 0x18008AEEC (-SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _EnsureRecycleBinDesktopIni(PCWSTR pszPathIn)
{
  HRESULT v1; // ebx
  const unsigned __int16 *v2; // rdx
  const unsigned __int16 *v3; // rdx
  int v5; // [rsp+20h] [rbp-248h]
  int v6; // [rsp+20h] [rbp-248h]
  struct ICachedPrivateProfile *v7; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-228h] BYREF

  v1 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"desktop.ini");
  if ( v1 >= 0 )
  {
    v1 = SHGetCachedPrivateProfile(pszPathOut, 0x200000LL, &v7);
    if ( v1 >= 0 )
    {
      v1 = _SetString(v7, v2, L"CLSID", L"{645FF040-5081-101B-9F08-00AA002F954E}", v5);
      if ( v1 >= 0 )
        _SetString(v7, v3, L"LocalizedResourceName", L"@%SystemRoot%\\system32\\shell32.dll,-8964", v6);
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v1;
}
