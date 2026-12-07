/*
 * XREFs of NtfsAcquireCheckpointSynchronization
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot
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
 *     NtfsVerifyVolumeRequest
 *     TxfShutdownVolumeNoRaise
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsFspCloseInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsAcquireCheckpointSynchronization(_LIST_ENTRY *a1, __int64 a2, int a3)
{
  int v3; // esi
  int v6; // eax
  NTSTATUS v7; // ebx

  v3 = a3;
  if ( (a3 & 0x40) != 0 )
  {
    NtfsFspCloseInternal(0LL, a2, 1, 0, 0);
    v3 &= ~0x40u;
  }
  while ( 1 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    v6 = *(_DWORD *)(a2 + 572);
    if ( (v6 & v3) == 0 )
    {
      break;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    v7 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
    if ( v7 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v7 < 0xFFFFFFED
        && v7 != STATUS_MORE_PROCESSING_REQUIRED
        && v7 != STATUS_END_OF_FILE
        && (unsigned int)(v7 + 2147483643) > 1
        && v7 != STATUS_CANT_WAIT )
      {
        NtfsStatusTraceAndDebugInternal(a1, v7, 0x1D03AFu);
      }
      NtfsRaiseStatusInternal((__int64)a1, v7, 0LL, 0LL, 1901487LL);
    }
  }
  *(_DWORD *)(a2 + 572) = v3 | v6;
  *(_QWORD *)(a2 + 5432) = KeGetCurrentThread();
  KeClearEvent((PRKEVENT)(a2 + 632));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
}
