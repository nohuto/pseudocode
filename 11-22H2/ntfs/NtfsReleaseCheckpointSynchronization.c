/*
 * XREFs of NtfsReleaseCheckpointSynchronization @ 0x1C001D444
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C005667C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B7E8 (NtfsVerifyVolumeRequest.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C0145AF4 (NtfsTrimUsnJournal.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsCommonPnp @ 0x1C01793C8 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017AB94 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF94 (NtfsLockVolumeInternal.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C024D618 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C026B324 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C026B568 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C029F4B8 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  struct _FAST_MUTEX *v3; // rsi

  v3 = (struct _FAST_MUTEX *)(a2 + 576);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  *(_QWORD *)(a2 + 5432) = 0LL;
  *(_DWORD *)(a2 + 572) &= ~a3;
  KeSetEvent((PRKEVENT)(a2 + 632), 0, 0);
  KeReleaseGuardedMutex(v3);
}
