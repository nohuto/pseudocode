/*
 * XREFs of McTemplateU0pp_EtwWriteTransfer @ 0x1C0037A08
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSendUnusedClustersHint @ 0x1C000D028 (NtfsSendUnusedClustersHint.c)
 *     NtfsFlushCompletionRoutine @ 0x1C0027180 (NtfsFlushCompletionRoutine.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsWakeupDeallocatedClustersWaiters @ 0x1C0029848 (NtfsWakeupDeallocatedClustersWaiters.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004B794 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsGetDeallocatedClusters @ 0x1C011A768 (NtfsGetDeallocatedClusters.c)
 *     NtfsAllocateAttribute @ 0x1C0145BA4 (NtfsAllocateAttribute.c)
 *     NtfsIsBootSectorNtfs @ 0x1C015D1D4 (NtfsIsBootSectorNtfs.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C01AB8F0 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsWriteZerosToPages @ 0x1C0201E40 (NtfsWriteZerosToPages.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C0202A8C (NtfsZeroDaxRangeInternal.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0210370 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0210540 (NtfsUpdateSmartTrimState.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C0210EA8 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsQueryDaxExtentsInternal @ 0x1C0218EA8 (NtfsQueryDaxExtentsInternal.c)
 *     NtfsRepairCopies @ 0x1C0232B1C (NtfsRepairCopies.c)
 *     NtfsRepairCopiesInternal @ 0x1C0233454 (NtfsRepairCopiesInternal.c)
 *     NtfsScrubData @ 0x1C0234578 (NtfsScrubData.c)
 *     NtfsScrubDataInternal @ 0x1C02357B4 (NtfsScrubDataInternal.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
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
