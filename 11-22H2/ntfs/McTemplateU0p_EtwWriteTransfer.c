/*
 * XREFs of McTemplateU0p_EtwWriteTransfer @ 0x1C0048FCC
 * Callers:
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C0001650 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsSendUnusedClustersHint @ 0x1C001D4C0 (NtfsSendUnusedClustersHint.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001DE00 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C001DF3C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsAsyncSendUnusedClustersHintCompletionRoutine @ 0x1C0028DA0 (NtfsAsyncSendUnusedClustersHintCompletionRoutine.c)
 *     NtfsAreClustersDangling @ 0x1C002B998 (NtfsAreClustersDangling.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004E62C (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsPostHotFix @ 0x1C0051C5C (NtfsPostHotFix.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C005667C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C00D0550 (NtfsUpdateVcbFromGptAttributes.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsFreeRecentlyDeallocated @ 0x1C014C504 (NtfsFreeRecentlyDeallocated.c)
 *     NtfsDeallocateClusters @ 0x1C014D8C8 (NtfsDeallocateClusters.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x1C017C7BC (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveClustersFromTPMap @ 0x1C0206D30 (NtfsRemoveClustersFromTPMap.c)
 *     NtfsZeroDataInCache @ 0x1C020B848 (NtfsZeroDataInCache.c)
 *     NtfsEvalSmartTrimState @ 0x1C0219374 (NtfsEvalSmartTrimState.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0219968 (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0219B38 (NtfsUpdateSmartTrimState.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C021A360 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsAddToMatchingDeallocatedClusters @ 0x1C026EA28 (NtfsAddToMatchingDeallocatedClusters.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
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
