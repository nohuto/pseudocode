/*
 * XREFs of ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x18027E178
 * Callers:
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x18027E0F8 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180282AD0 (-_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800D75E0 (_alloca_probe.c)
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
