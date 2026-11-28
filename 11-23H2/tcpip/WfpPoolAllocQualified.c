/*
 * XREFs of WfpPoolAllocQualified @ 0x1C009E7CC
 * Callers:
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C009E550 (IPSecNlClientTaskOffloadAddInterface.c)
 *     WfpAleCaptureTokenIdByHandle @ 0x1C00BBE3C (WfpAleCaptureTokenIdByHandle.c)
 *     WfpAllowBfeGenericAll @ 0x1C00C1EA8 (WfpAllowBfeGenericAll.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C026C410 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecCreateSaV4 @ 0x1C026C608 (IPSecCreateSaV4.c)
 *     IPSecCreateSaV6 @ 0x1C026C908 (IPSecCreateSaV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 */

__int64 __fastcall WfpPoolAllocQualified(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v5; // rdi
  __int64 Pool2; // rax
  __int64 v7; // rcx
  __int64 v9; // rax

  v5 = 0LL;
  Pool2 = ExAllocatePool2(a2, a1, a3);
  *a4 = Pool2;
  if ( !Pool2 )
  {
    v9 = WfpReportSysErrorAsNtStatus(v7, (int)"ExAllocatePool2", -1073741801);
    v5 = v9;
    if ( v9 )
      WfpReportError(v9, "WfpPoolAllocQualified");
  }
  return v5;
}
