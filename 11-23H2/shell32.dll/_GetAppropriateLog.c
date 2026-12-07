/*
 * XREFs of _GetAppropriateLog
 * Callers:
 *     ?_GetLogAndEncodedPath@@YAHPEBU_GUID@@PEBGPEAGKPEAPEAVCUADBLog@@@Z
 * Callees:
 *     __security_check_cookie
 *     IsEqualGUID
 *     SHParseDisplayName
 */

GUID *__fastcall GetAppropriateLog(_QWORD *a1)
{
  void *v1; // r8
  const WCHAR *v2; // r10
  SFGAOF psfgaoOut; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-20h] BYREF

  if ( IsEqualGUID(&UAIID_AUTOMATIC, a1) )
  {
    if ( SHParseDisplayName(v2, 0LL, &ppidl, 0x10000u, &psfgaoOut) < 0 )
    {
      return &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
    }
    CoTaskMemFree(ppidl);
    v1 = &UAIID_SHORTCUTS;
    if ( (psfgaoOut & 0x10000) == 0 )
    {
      return &GUID_cebff5cd_ace2_4f4f_9178_9926f41749ea;
    }
  }
  return (GUID *)v1;
}
