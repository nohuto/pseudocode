/*
 * XREFs of WfpPoolAllocQualified @ 0x1C0094C8C
 * Callers:
 *     WfpAleCaptureTokenIdByHandle @ 0x1C0089270 (WfpAleCaptureTokenIdByHandle.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0094A10 (IPSecNlClientTaskOffloadAddInterface.c)
 *     WfpAllowBfeGenericAll @ 0x1C00BBF4C (WfpAllowBfeGenericAll.c)
 *     IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C0261218 (IPSecSetupCryptoInfoOnSAConfInfo.c)
 *     IPSecCreateSaV4 @ 0x1C02613F8 (IPSecCreateSaV4.c)
 *     IPSecCreateSaV6 @ 0x1C026170C (IPSecCreateSaV6.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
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
      WfpReportError(v9, (int)"WfpPoolAllocQualified");
  }
  return v5;
}
