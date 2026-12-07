/*
 * XREFs of NtfsReleaseCheckpointSynchronization
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCleanLogFileMetadata
 *     NtfsCleanUsnJournalMetadata
 *     NtfsCommonCleanup
 *     NtfsCommonPnp
 *     NtfsDefragFileInternal
 *     NtfsDeleteUsnJournal
 *     NtfsDismountVolume
 *     NtfsEncryptDecryptOnline
 *     NtfsForEachVcb
 *     NtfsLockVolume
 *     NtfsLockVolumeInternal
 *     NtfsShutdownVolume
 *     NtfsTrimUsnJournal
 *     NtfsVerifyVolumeRequest
 *     TxfShutdownVolumeNoRaise
 * Callees:
 *     <none>
 */

void __fastcall NtfsReleaseCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  _FAST_MUTEX *v3; // rsi

  v3 = (_FAST_MUTEX *)(a2 + 576);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
  *(_QWORD *)(a2 + 5432) = 0LL;
  *(_DWORD *)(a2 + 572) &= ~a3;
  KeSetEvent((PRKEVENT)(a2 + 632), 0, 0);
  KeReleaseGuardedMutex(v3);
}
