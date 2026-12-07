/*
 * XREFs of ?_GetVolumeLimit@@YA_KPEBG@Z
 * Callers:
 *     ?_HandleFileTooLarge@CFSTransfer@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     GetVolumeFlags
 *     memset_0
 */

unsigned __int64 __fastcall _GetVolumeLimit(char *a1)
{
  WCHAR pszStr1[128]; // [rsp+20h] [rbp-118h] BYREF

  memset_0(pszStr1, 0, sizeof(pszStr1));
  GetVolumeFlags(a1, pszStr1, 0x80u);
  if ( StrCmpICW(pszStr1, L"FAT") )
  {
    return (unsigned int)-(StrCmpICW(pszStr1, L"FAT32") == 0);
  }
  else
  {
    return 0xFFFFFFFFLL;
  }
}
