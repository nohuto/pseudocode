/*
 * XREFs of McTemplateK0pq_EtwWriteTransfer @ 0x1C004BB74
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0001D60 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsDiskFlushContextWorkItemProcessing @ 0x1C0004FF0 (NtfsDiskFlushContextWorkItemProcessing.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsQueueClose @ 0x1C000C6E0 (NtfsQueueClose.c)
 *     NtfsAddToWorkqueInternal @ 0x1C000D42C (NtfsAddToWorkqueInternal.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001E260 (NtfsAddNtfsMcbEntry.c)
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsFlushCompletionRoutine @ 0x1C00275F0 (NtfsFlushCompletionRoutine.c)
 *     NtfsVolumeCheckpointDpc @ 0x1C0028C60 (NtfsVolumeCheckpointDpc.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C002BF30 (NtfsMcbCleanupLruQueue.c)
 *     NtfsUsnTimeOutDpc @ 0x1C002FB70 (NtfsUsnTimeOutDpc.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0033D3C (TxfQueueDelayedRmWorkItem.c)
 *     TxfDelayedWorkItemRoutine @ 0x1C0033E30 (TxfDelayedWorkItemRoutine.c)
 *     NtfsSpotVerifyTimerDpcRoutine @ 0x1C004BE90 (NtfsSpotVerifyTimerDpcRoutine.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C004E62C (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsPostHotFix @ 0x1C0051C5C (NtfsPostHotFix.c)
 *     TxfQueueRmRestartWorkItem @ 0x1C0056150 (TxfQueueRmRestartWorkItem.c)
 *     NtfsPostRepairRequest @ 0x1C005BD74 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C005C390 (NtfsProcessRepairQueue.c)
 *     TxfRmRestartWorkItemRoutine @ 0x1C0063820 (TxfRmRestartWorkItemRoutine.c)
 *     TxfThawRmsWorker @ 0x1C0063B50 (TxfThawRmsWorker.c)
 *     TxfAdvanceBaseLsnRequiredNotification @ 0x1C0069960 (TxfAdvanceBaseLsnRequiredNotification.c)
 *     NtfsAddToNewThread @ 0x1C006C1D8 (NtfsAddToNewThread.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0165390 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0186FB0 (NtfsCheckUsnTimeOut.c)
 *     TxfTransWriteLogArray @ 0x1C018B428 (TxfTransWriteLogArray.c)
 *     NtfsPostSpecial @ 0x1C0194B3C (NtfsPostSpecial.c)
 *     TxfCriticalRmWorkItem @ 0x1C01ABF30 (TxfCriticalRmWorkItem.c)
 *     NtfsSpecialDispatch @ 0x1C01AFA60 (NtfsSpecialDispatch.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0216C30 (NtfsSpotVerifyExpiry.c)
 *     NtfsCommonDeviceControl @ 0x1C021A650 (NtfsCommonDeviceControl.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x1C0025F68 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0pq_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v6; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v7[6]; // [rsp+38h] [rbp-40h] BYREF

  v7[3] = 8LL;
  v6 = 0LL;
  v7[2] = &v6;
  v7[4] = &a5;
  v7[5] = 4LL;
  return McGenEventWrite_EtwWriteTransfer(NtfsGeneralEventProvider_Context, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v7);
}
