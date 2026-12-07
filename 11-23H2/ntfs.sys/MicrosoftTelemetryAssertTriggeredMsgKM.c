/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM
 * Callers:
 *     NtfsAllocateNonpagedFcb
 *     NtfsBypassIoDisableCore
 *     NtfsCommonReadOnNewStack
 *     NtfsCorruptLogPutRecord
 *     NtfsEventLogCorruption
 *     NtfsFillKSRDataOnShutdown
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsGetCachedBinIndex
 *     NtfsGetMaxLengthForCachedBin
 *     NtfsInitializeTopLevelIrp
 *     NtfsIoPerfCollectBasicData
 *     NtfsIoPerfCollectFlushData
 *     NtfsIoPerfCollectReadWriteData
 *     NtfsIoPerfCollectTrimData
 *     NtfsOverwriteAttr
 *     NtfsPrepareBitmapCacheForKSR
 *     NtfsRepairItem
 *     NtfsRestoreCachedRunsOnKsr
 *     NtfsSendCachedRunsStatEvent
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownFromLcb
 *     NtfsVerifyAndRevertUsaBlock
 *     NtfsWriteFileSizes
 *     NtfsWriteUsnJournalChanges
 *     NtfsWriteZerosToPages
 *     NtOfsPutData
 *     NtOfsSetLength
 *     RedoPass
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker
 */

void __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  unsigned __int64 retaddr; // [rsp+38h] [rbp+0h]

  MicrosoftTelemetryAssertTriggeredWorker(retaddr, 0, 0LL, 0xFFFFFFFF, -1, a1);
}
