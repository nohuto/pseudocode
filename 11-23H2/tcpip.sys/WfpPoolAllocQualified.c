/*
 * XREFs of WfpPoolAllocQualified
 * Callers:
 *     IPSecCreateSaV4
 *     IPSecCreateSaV6
 *     IPSecNlClientTaskOffloadAddInterface
 *     IPSecSetupCryptoInfoOnSAConfInfo
 *     WfpAleCaptureTokenIdByHandle
 *     WfpAllowBfeGenericAll
 * Callees:
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall WfpPoolAllocQualified(SIZE_T NumberOfBytes, POOL_FLAGS Flags, ULONG a3, _QWORD *a4)
{
  __int64 v5; // rdi
  PVOID Pool2; // rax
  __int64 v7; // rcx
  __int64 v9; // rax

  v5 = 0LL;
  Pool2 = ExAllocatePool2(Flags, NumberOfBytes, a3);
  *a4 = Pool2;
  if ( !Pool2 )
  {
    v9 = WfpReportSysErrorAsNtStatus(v7, "ExAllocatePool2", -1073741801);
    v5 = v9;
    if ( v9 )
    {
      WfpReportError(v9, "WfpPoolAllocQualified");
    }
  }
  return v5;
}
