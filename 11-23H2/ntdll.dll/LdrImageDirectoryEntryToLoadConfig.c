/*
 * XREFs of LdrImageDirectoryEntryToLoadConfig
 * Callers:
 *     LdrpFetchAddressOfSecurityCookie
 *     LdrpInitializeProcess
 *     LdrpPrepareImportAddressTableForSnap
 *     LdrpUnsuppressAddressTakenIat
 *     RtlGuardCheckExceptionHandler
 *     RtlGuardCheckLongJumpTarget
 *     RtlpGetTargetRvaFlag
 *     RtlpUnsuppressForwardReferencingCallTarget
 * Callees:
 *     RtlImageNtHeaderEx
 *     RtlpImageDirectoryEntryToDataEx
 */

_DWORD *__fastcall LdrImageDirectoryEntryToLoadConfig(PVOID BaseOfImage)
{
  NTSTATUS v2; // eax
  _DWORD *v3; // rdx
  unsigned int v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+50h] [rbp+18h] BYREF

  RtlImageNtHeaderEx(1u, BaseOfImage, 0LL, &OutHeaders);
  if ( !BaseOfImage )
  {
    return 0LL;
  }
  v2 = RtlpImageDirectoryEntryToDataEx((unsigned __int64)BaseOfImage, 1, 0xAu, &v5, &v6);
  v3 = (_DWORD *)v6;
  if ( v2 < 0 )
  {
    v3 = 0LL;
  }
  if ( v3 && v5 && v5 == *v3 && OutHeaders->FileHeader.Machine == 0x8664 )
  {
    return v3;
  }
  else
  {
    return 0LL;
  }
}
