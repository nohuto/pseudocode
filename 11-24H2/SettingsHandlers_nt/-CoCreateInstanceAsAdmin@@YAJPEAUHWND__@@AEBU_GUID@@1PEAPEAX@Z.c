/*
 * XREFs of ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x1800E2690
 * Callers:
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x1800E3418 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstallWithProgress @ 0x1800E3554 (_anonymous_namespace_--FodInstaller--StartFodInstallWithProgress.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 */

HRESULT __fastcall CoCreateInstanceAsAdmin(HWND a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  HRESULT result; // eax
  _BYTE pBindOptions[20]; // [rsp+20h] [rbp-E0h] BYREF
  int v8; // [rsp+34h] [rbp-CCh]
  __int128 v9; // [rsp+38h] [rbp-C8h]
  HWND v10; // [rsp+48h] [rbp-B8h]
  OLECHAR sz[56]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR pszName[304]; // [rsp+C0h] [rbp-40h] BYREF

  *a4 = 0LL;
  *(_OWORD *)&pBindOptions[4] = 0LL;
  v9 = 0LL;
  if ( !StringFromGUID2(&GUID_c6b167ea_db3e_4659_badc_d1ccc00efe9c, sz, 50) )
    return -2147024882;
  result = StringCchPrintfW((wchar_t *)pszName, 300LL, L"Elevation:Administrator!new:%s", sz);
  if ( result >= 0 )
  {
    *(_DWORD *)pBindOptions = 48;
    v10 = a1;
    v8 = 4;
    *(_OWORD *)&pBindOptions[4] = 0LL;
    v9 = 0LL;
    return CoGetObject(pszName, (BIND_OPTS *)pBindOptions, &GUID_fe3ccccc_f5b9_4b61_86b8_697908ad690f, a4);
  }
  return result;
}
