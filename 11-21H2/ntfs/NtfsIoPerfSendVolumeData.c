/*
 * XREFs of NtfsIoPerfSendVolumeData @ 0x1C0116F9C
 * Callers:
 *     NtfsCheckpointAllVolumesWorker @ 0x1C011A9F0 (NtfsCheckpointAllVolumesWorker.c)
 * Callees:
 *     FsLibIoPerfSummarizeVolumeData @ 0x1C01714B4 (FsLibIoPerfSummarizeVolumeData.c)
 *     NtfsIoPerfWriteIoSummaryToEventLog @ 0x1C0171BCC (NtfsIoPerfWriteIoSummaryToEventLog.c)
 *     NtfsTelemetrySendVolumePerfData @ 0x1C0188F68 (NtfsTelemetrySendVolumePerfData.c)
 */

__int64 __fastcall NtfsIoPerfSendVolumeData(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rcx

  if ( IoPerfSummaryContext && *(_BYTE *)(a2 + 10368) )
  {
    result = FsLibIoPerfSummarizeVolumeData();
    if ( byte_1C00A88A0 )
      result = NtfsTelemetrySendVolumePerfData(v5, a2);
    if ( byte_1C00A88D8 )
      return NtfsIoPerfWriteIoSummaryToEventLog(a1, a2);
  }
  return result;
}
