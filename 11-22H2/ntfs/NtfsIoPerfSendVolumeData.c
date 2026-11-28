/*
 * XREFs of NtfsIoPerfSendVolumeData @ 0x1C014A284
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C0149FE0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     IoPerfSummarizeEntityData @ 0x1C017C170 (IoPerfSummarizeEntityData.c)
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C01907B0 (NtfsIoPerfWriteIoSummaryToEventLog.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C0275144 (NtfsTelemetrySendVolumePerfData.c)
 */

__int64 __fastcall NtfsIoPerfSendVolumeData(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  if ( IoPerfSummaryContext && *(_BYTE *)(a2 + 10560) )
  {
    result = IoPerfSummarizeEntityData();
    if ( byte_1C00AC888 )
      result = NtfsTelemetrySendVolumePerfData(v5, a2);
    if ( byte_1C00AC8C8 )
      return NtfsIoPerfWriteIoSummaryToEventLog(a1, a2);
  }
  return result;
}
