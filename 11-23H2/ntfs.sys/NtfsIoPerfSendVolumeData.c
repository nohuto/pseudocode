/*
 * XREFs of NtfsIoPerfSendVolumeData
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 * Callees:
 *     IoPerfSummarizeEntityData
 *     NtfsIoPerfWriteIoSummaryToEventLog
 *     NtfsTelemetrySendVolumePerfData
 */

void __fastcall NtfsIoPerfSendVolumeData(__int64 a1, __int64 a2)
{
  _BYTE *v3; // rcx
  __int64 v5; // rcx

  v3 = (_BYTE *)(a2 + 10560);
  if ( IoPerfSummaryContext && *v3 )
  {
    IoPerfSummarizeEntityData((__int64)v3);
    if ( byte_1C00AC888 )
    {
      NtfsTelemetrySendVolumePerfData(v5, a2);
    }
    if ( byte_1C00AC8C8 )
    {
      NtfsIoPerfWriteIoSummaryToEventLog(a1, a2);
    }
  }
}
