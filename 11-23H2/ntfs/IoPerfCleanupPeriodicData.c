/*
 * XREFs of IoPerfCleanupPeriodicData @ 0x1C01658EC
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0165380 (NtfsCheckpointAllVolumes.c)
 *     IoPerfPrepareToSendData @ 0x1C0165770 (IoPerfPrepareToSendData.c)
 * Callees:
 *     ?IoPerfCleanupSummaryData@@YAXPEAU_IO_PERF_SUMMARY_DATA@@K@Z @ 0x1C0165960 (-IoPerfCleanupSummaryData@@YAXPEAU_IO_PERF_SUMMARY_DATA@@K@Z.c)
 */

void IoPerfCleanupPeriodicData()
{
  void *v0; // rcx
  void *v1; // rcx

  v0 = (void *)_InterlockedExchange64(&IoPerfSummaryContext, 0LL);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
  v1 = (void *)_InterlockedExchange64(&qword_1C00AC838, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  IoPerfCleanupSummaryData((struct _IO_PERF_SUMMARY_DATA *)&unk_1C00AC850, (unsigned __int16)dword_1C00ACED8);
  IoPerfCleanupSummaryData((struct _IO_PERF_SUMMARY_DATA *)&unk_1C00AC890, (unsigned __int16)dword_1C00ACED8);
}
