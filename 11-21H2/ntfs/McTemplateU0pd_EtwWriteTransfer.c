/*
 * XREFs of McTemplateU0pd_EtwWriteTransfer @ 0x1C0037A84
 * Callers:
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0005804 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0029348 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDeleteDaxVcb @ 0x1C00299BC (NtfsDeleteDaxVcb.c)
 *     NtfsInitializeDaxVcb @ 0x1C005CB90 (NtfsInitializeDaxVcb.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00D0988 (NtfsCheckForTrimThrottling.c)
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00D8E00 (NtfsCheckValidAttributeAccess.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsAllocateClustersPriv @ 0x1C0140DD0 (NtfsAllocateClustersPriv.c)
 *     NtfsCommonVolumeOpen @ 0x1C015022C (NtfsCommonVolumeOpen.c)
 *     NtfsAbortTransaction @ 0x1C01804C4 (NtfsAbortTransaction.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C0202A8C (NtfsZeroDaxRangeInternal.c)
 *     NtfsEvalSmartTrimState @ 0x1C020FDB0 (NtfsEvalSmartTrimState.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0210540 (NtfsUpdateSmartTrimState.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0210D20 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0218EA8 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopiesInternal @ 0x1C0233454 (NtfsRepairCopiesInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0234138 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubDsmAction @ 0x1C0236078 (NtfsScrubDsmAction.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0236864 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsSetShortNameBehavior @ 0x1C023AD10 (NtfsSetShortNameBehavior.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0265364 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0pd_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4)
{
  _QWORD v5[3]; // [rsp+30h] [rbp-48h] BYREF
  int v6; // [rsp+48h] [rbp-30h]
  int v7; // [rsp+4Ch] [rbp-2Ch]
  int *v8; // [rsp+50h] [rbp-28h]
  int v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+5Ch] [rbp-1Ch]
  __int64 v11; // [rsp+90h] [rbp+18h] BYREF
  int v12; // [rsp+98h] [rbp+20h] BYREF

  v12 = a4;
  v11 = a3;
  v5[2] = &v11;
  v7 = 0;
  v6 = 8;
  v8 = &v12;
  v10 = 0;
  v9 = 4;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v5);
}
