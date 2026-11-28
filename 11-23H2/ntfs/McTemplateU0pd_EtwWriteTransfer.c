/*
 * XREFs of McTemplateU0pd_EtwWriteTransfer @ 0x1C004ABCC
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     NtfsSetOrClearBitsUsingBaseMcb @ 0x1C0021EE4 (NtfsSetOrClearBitsUsingBaseMcb.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsDeleteDaxVcb @ 0x1C0029310 (NtfsDeleteDaxVcb.c)
 *     NtfsInitializeDaxVcb @ 0x1C005EDD8 (NtfsInitializeDaxVcb.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C0107780 (NtfsCheckValidAttributeAccess.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C5C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C014D988 (NtfsDeallocateClusters.c)
 *     NtfsCheckForTrimThrottling @ 0x1C014E590 (NtfsCheckForTrimThrottling.c)
 *     NtfsAllocateClustersPriv @ 0x1C014F830 (NtfsAllocateClustersPriv.c)
 *     NtfsAddRecentlyDeallocated @ 0x1C0154430 (NtfsAddRecentlyDeallocated.c)
 *     NtfsAbortTransaction @ 0x1C0155BA8 (NtfsAbortTransaction.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E4C (NtfsCommonVolumeOpen.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C020BF7C (NtfsZeroDaxRangeInternal.c)
 *     NtfsEvalSmartTrimState @ 0x1C0219174 (NtfsEvalSmartTrimState.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0219938 (NtfsUpdateSmartTrimState.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C021A160 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02224CC (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C488 (NtfsRepairCopiesInternal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C023D1DC (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubDsmAction @ 0x1C023F158 (NtfsScrubDsmAction.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C023F95C (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     NtfsSetShortNameBehavior @ 0x1C0243CE8 (NtfsSetShortNameBehavior.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C026E828 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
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
