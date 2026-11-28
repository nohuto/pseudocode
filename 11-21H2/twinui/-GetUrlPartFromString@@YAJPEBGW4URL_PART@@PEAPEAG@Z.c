/*
 * XREFs of ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x180266908
 * Callers:
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x180266888 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026AE44 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800BAFB0 (_alloca_probe.c)
 */

int __fastcall GetUrlPartFromString(const WCHAR *a1, DWORD a2, LPWSTR *a3)
{
  int result; // eax
  DWORD pcchOut[4]; // [rsp+30h] [rbp-1028h] BYREF
  WCHAR pszOut[2048]; // [rsp+40h] [rbp-1018h] BYREF

  *a3 = 0LL;
  pcchOut[0] = 2048;
  result = UrlGetPartW(a1, pszOut, pcchOut, a2, 0);
  if ( result >= 0 )
    return SHStrDupW(pszOut, a3);
  return result;
}
