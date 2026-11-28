/*
 * XREFs of ?_GetVolumeLimit@@YA_KPEBG@Z @ 0x1805508F8
 * Callers:
 *     ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ @ 0x180550DE4 (-_HandleFileTooLarge@CFSTransfer@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     GetVolumeFlags @ 0x180328770 (GetVolumeFlags.c)
 */

unsigned __int64 __fastcall _GetVolumeLimit(char *a1)
{
  WCHAR pszStr1[128]; // [rsp+20h] [rbp-118h] BYREF

  memset_0(pszStr1, 0, sizeof(pszStr1));
  GetVolumeFlags(a1, pszStr1, 0x80u);
  if ( StrCmpICW(pszStr1, L"FAT") )
    return (unsigned int)-(StrCmpICW(pszStr1, L"FAT32") == 0);
  else
    return 0xFFFFFFFFLL;
}
