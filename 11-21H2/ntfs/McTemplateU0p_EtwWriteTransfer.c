/*
 * XREFs of McTemplateU0p_EtwWriteTransfer @ 0x1C0046400
 * Callers:
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C000258C (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005AEC (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005C28 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSendUnusedClustersHint @ 0x1C000D028 (NtfsSendUnusedClustersHint.c)
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x1C0028430 (NtfsAsyncSendUnusedClustersHintCompletionRoutine.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C00289D0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0029348 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAreClustersDangling @ 0x1C002C540 (NtfsAreClustersDangling.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004B794 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsPostHotFix @ 0x1C004F00C (NtfsPostHotFix.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0053BA0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsDeallocateClusters @ 0x1C00D09B8 (NtfsDeallocateClusters.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C01194C8 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C0156958 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C01FD5E0 (NtfsRemoveClustersFromTPMap.c)
 *     NtfsZeroDataInCache @ 0x1C02021B8 (NtfsZeroDataInCache.c)
 *     NtfsEvalSmartTrimState @ 0x1C020FDB0 (NtfsEvalSmartTrimState.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0210370 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0210540 (NtfsUpdateSmartTrimState.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0210D20 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C0265364 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0028654 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateU0p_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3)
{
  _QWORD v4[3]; // [rsp+30h] [rbp-38h] BYREF
  int v5; // [rsp+48h] [rbp-20h]
  int v6; // [rsp+4Ch] [rbp-1Ch]
  __int64 v7; // [rsp+80h] [rbp+18h] BYREF

  v7 = a3;
  v4[2] = &v7;
  v6 = 0;
  v5 = 8;
  return McGenEventWrite_EtwWriteTransfer(&NtfsLog_Context, a2, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
