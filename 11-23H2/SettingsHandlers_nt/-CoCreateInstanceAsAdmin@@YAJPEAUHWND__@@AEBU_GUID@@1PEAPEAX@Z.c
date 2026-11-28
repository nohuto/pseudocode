/*
 * XREFs of ?CoCreateInstanceAsAdmin@@YAJPEAUHWND__@@AEBU_GUID@@1PEAPEAX@Z @ 0x180082D50
 * Callers:
 *     _anonymous_namespace_::FodInstaller::StartFodInstall @ 0x1800838A4 (_anonymous_namespace_--FodInstaller--StartFodInstall.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 */

int __fastcall CoCreateInstanceAsAdmin(HWND a1, const struct _GUID *a2, const struct _GUID *a3, void **a4)
{
  int result; // eax
  _BYTE pBindOptions[20]; // [rsp+20h] [rbp-318h] BYREF
  int v8; // [rsp+34h] [rbp-304h]
  __int128 v9; // [rsp+38h] [rbp-300h]
  HWND v10; // [rsp+48h] [rbp-2F0h]
  OLECHAR sz[56]; // [rsp+50h] [rbp-2E8h] BYREF
  WCHAR pszName[304]; // [rsp+C0h] [rbp-278h] BYREF

  *a4 = 0LL;
  if ( !StringFromGUID2(&GUID_c6b167ea_db3e_4659_badc_d1ccc00efe9c, sz, 50) )
    return -2147024882;
  result = StringCchPrintfW((unsigned __int16 *)pszName, 0x12CuLL, (size_t *)L"Elevation:Administrator!new:%s", sz);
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
