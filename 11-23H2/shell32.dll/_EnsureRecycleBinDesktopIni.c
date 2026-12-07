/*
 * XREFs of ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z
 * Callees:
 *     ?_SetString@@YAJPEAUICachedPrivateProfile@@PEBG11H@Z
 *     ?SHGetCachedPrivateProfile@@YAJPEBGW4CACHEDPRIVATEPROFILEFLAGS@@PEAPEAUICachedPrivateProfile@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _EnsureRecycleBinDesktopIni(PCWSTR pszPathIn)
{
  int v1; // ebx
  const unsigned __int16 *v2; // rdx
  const unsigned __int16 *v3; // rdx
  struct ICachedPrivateProfile *v5; // [rsp+30h] [rbp-238h] BYREF
  WCHAR pszPathOut[264]; // [rsp+40h] [rbp-228h] BYREF

  v1 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"desktop.ini");
  if ( v1 >= 0 )
  {
    v1 = SHGetCachedPrivateProfile((__int64)pszPathOut, 0x200000u, &v5);
    if ( v1 >= 0 )
    {
      v1 = _SetString(v5, v2, L"CLSID", L"{645FF040-5081-101B-9F08-00AA002F954E}");
      if ( v1 >= 0 )
      {
        _SetString(v5, v3, L"LocalizedResourceName", L"@%SystemRoot%\\system32\\shell32.dll,-8964");
      }
      (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v1;
}
