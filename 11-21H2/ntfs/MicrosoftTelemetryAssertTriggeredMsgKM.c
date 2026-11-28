/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C006FE7C
 * Callers:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsIoPerfCollectBasicData @ 0x1C000C910 (NtfsIoPerfCollectBasicData.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x1C0011630 (NtfsIoPerfCollectReadWriteData.c)
 *     NtfsTeardownFromLcb @ 0x1C001AA90 (NtfsTeardownFromLcb.c)
 *     NtfsGetCachedBinIndex @ 0x1C001DC90 (NtfsGetCachedBinIndex.c)
 *     NtfsAllocateNonpagedFcb @ 0x1C0025950 (NtfsAllocateNonpagedFcb.c)
 *     NtfsIoPerfCollectFlushData @ 0x1C0027384 (NtfsIoPerfCollectFlushData.c)
 *     NtfsIoPerfCollectTrimData @ 0x1C0029200 (NtfsIoPerfCollectTrimData.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsGetMaxLengthForCachedBin @ 0x1C0033A24 (NtfsGetMaxLengthForCachedBin.c)
 *     NtfsCommonReadOnNewStack @ 0x1C0057DC4 (NtfsCommonReadOnNewStack.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1C0194F44 (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1C019A568 (NtfsSendCachedRunsStatEvent.c)
 *     NtfsBypassIoDisableCore @ 0x1C01FF398 (NtfsBypassIoDisableCore.c)
 *     NtfsWriteZerosToPages @ 0x1C0201E40 (NtfsWriteZerosToPages.c)
 *     NtfsCorruptLogPutRecord @ 0x1C0204704 (NtfsCorruptLogPutRecord.c)
 *     NtfsEventLogCorruption @ 0x1C020A8EC (NtfsEventLogCorruption.c)
 *     NtfsPrepareBitmapCacheForKSR @ 0x1C02411DC (NtfsPrepareBitmapCacheForKSR.c)
 *     RedoPass @ 0x1C02503DC (RedoPass.c)
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C006FEAC (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, a1);
}
