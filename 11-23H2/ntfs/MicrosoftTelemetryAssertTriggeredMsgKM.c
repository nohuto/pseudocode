/*
 * XREFs of MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1C0072C34
 * Callers:
 *     NtfsIoPerfCollectTrimData @ 0x1C000292C (NtfsIoPerfCollectTrimData.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000A830 (NtfsInitializeTopLevelIrp.c)
 *     NtfsIoPerfCollectBasicData @ 0x1C000C0A0 (NtfsIoPerfCollectBasicData.c)
 *     NtfsTeardownFromLcb @ 0x1C001B8C0 (NtfsTeardownFromLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetCachedBinIndex @ 0x1C001EF20 (NtfsGetCachedBinIndex.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x1C0022BD0 (NtfsIoPerfCollectReadWriteData.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0026078 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsAllocateNonpagedFcb @ 0x1C0026610 (NtfsAllocateNonpagedFcb.c)
 *     NtfsIoPerfCollectFlushData @ 0x1C002770C (NtfsIoPerfCollectFlushData.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7D4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCommonReadOnNewStack @ 0x1C002FD20 (NtfsCommonReadOnNewStack.c)
 *     NtfsGetMaxLengthForCachedBin @ 0x1C0034F84 (NtfsGetMaxLengthForCachedBin.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x1C0194DFC (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1C01B5CE4 (NtfsSendCachedRunsStatEvent.c)
 *     NtfsBypassIoDisableCore @ 0x1C02089FC (NtfsBypassIoDisableCore.c)
 *     NtfsWriteZerosToPages @ 0x1C020B2B8 (NtfsWriteZerosToPages.c)
 *     NtfsCorruptLogPutRecord @ 0x1C020DC48 (NtfsCorruptLogPutRecord.c)
 *     NtfsEventLogCorruption @ 0x1C0213ED0 (NtfsEventLogCorruption.c)
 *     NtfsPrepareBitmapCacheForKSR @ 0x1C024A40C (NtfsPrepareBitmapCacheForKSR.c)
 *     RedoPass @ 0x1C0257F90 (RedoPass.c)
 *     NtfsRepairItem @ 0x1C026302C (NtfsRepairItem.c)
 *     NtfsFillKSRDataOnShutdown @ 0x1C026A5C8 (NtfsFillKSRDataOnShutdown.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredWorker @ 0x1C0072C64 (MicrosoftTelemetryAssertTriggeredWorker.c)
 */

__int64 __fastcall MicrosoftTelemetryAssertTriggeredMsgKM(__int64 a1)
{
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  return MicrosoftTelemetryAssertTriggeredWorker((_DWORD)retaddr, 0, 0, -1, -1, a1);
}
