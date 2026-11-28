/*
 * XREFs of FsLibIoPerfCleanupPeriodicData @ 0x1C01124A4
 * Callers:
 *     FsLibIoPerfPrepareToSendData @ 0x1C0111ED8 (FsLibIoPerfPrepareToSendData.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0112050 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     FsLibIoPerfCleanupSummaryData @ 0x1C0112518 (FsLibIoPerfCleanupSummaryData.c)
 */

__int64 FsLibIoPerfCleanupPeriodicData()
{
  void *v0; // rcx
  void *v1; // rcx

  v0 = (void *)_InterlockedExchange64(&IoPerfSummaryContext, 0LL);
  if ( v0 )
    ExFreePoolWithTag(v0, 0);
  v1 = (void *)_InterlockedExchange64(&qword_1C00A8858, 0LL);
  if ( v1 )
    ExFreePoolWithTag(v1, 0);
  FsLibIoPerfCleanupSummaryData(&unk_1C00A8870, (unsigned __int16)dword_1C00A8ED8);
  return FsLibIoPerfCleanupSummaryData(&unk_1C00A88A8, (unsigned __int16)dword_1C00A8ED8);
}
