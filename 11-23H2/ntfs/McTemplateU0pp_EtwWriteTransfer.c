/*
 * XREFs of McTemplateU0pp_EtwWriteTransfer @ 0x1C0048794
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0002B80 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsSendUnusedClustersHint @ 0x1C001D4C0 (NtfsSendUnusedClustersHint.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     NtfsFlushCompletionRoutine @ 0x1C00274E0 (NtfsFlushCompletionRoutine.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7D4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004E66C (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsDeleteAllocationInternal @ 0x1C011CF0C (NtfsDeleteAllocationInternal.c)
 *     NtfsAllocateAttribute @ 0x1C012142C (NtfsAllocateAttribute.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C5C4 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsGetDeallocatedClusters @ 0x1C014E5C0 (NtfsGetDeallocatedClusters.c)
 *     NtfsIsBootSectorNtfs @ 0x1C016E158 (NtfsIsBootSectorNtfs.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01B4798 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsWriteZerosToPages @ 0x1C020B2B8 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C020BF7C (NtfsZeroDaxRangeInternal.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0219768 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0219938 (NtfsUpdateSmartTrimState.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C021A2E8 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C02224CC (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopies @ 0x1C023BAFC (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C023C488 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C023D658 (NtfsScrubData.c)
 *     NtfsScrubDataInternal @ 0x1C023E8A4 (NtfsScrubDataInternal.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 */

NTSTATUS McTemplateU0pp_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, ...)
{
  _QWORD v3[3]; // [rsp+30h] [rbp-48h] BYREF
  int v4; // [rsp+48h] [rbp-30h]
  int v5; // [rsp+4Ch] [rbp-2Ch]
  va_list v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]
  int v8; // [rsp+5Ch] [rbp-1Ch]
  __int64 v9; // [rsp+90h] [rbp+18h] BYREF
  va_list va; // [rsp+90h] [rbp+18h]
  va_list va1; // [rsp+98h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v9 = va_arg(va1, _QWORD);
  va_copy((va_list)&v3[2], va);
  v5 = 0;
  v4 = 8;
  va_copy(v6, va1);
  v8 = 0;
  v7 = 8;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v3);
}
