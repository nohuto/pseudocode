/*
 * XREFs of _GetAppropriateLog @ 0x18061C44C
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z @ 0x18061C578 (-_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180028340 (SHParseDisplayName.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

GUID *__fastcall GetAppropriateLog(GUID *rguid2)
{
  void *v1; // r8
  const WCHAR *v2; // r10
  SFGAOF psfgaoOut; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-20h] BYREF

  if ( IsEqualGUID(&UAIID_AUTOMATIC, rguid2) )
  {
    if ( SHParseDisplayName(v2, 0LL, &ppidl, 0x10000u, &psfgaoOut) < 0 )
      return &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
    CoTaskMemFree(ppidl);
    v1 = &UAIID_SHORTCUTS;
    if ( (psfgaoOut & 0x10000) == 0 )
      return &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
  }
  return (GUID *)v1;
}
