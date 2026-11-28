/*
 * XREFs of NtfsAcquireCheckpointSynchronization @ 0x1C0025FBC
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C005667C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B7E8 (NtfsVerifyVolumeRequest.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsCommonPnp @ 0x1C01793C8 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017AB94 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF94 (NtfsLockVolumeInternal.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F68 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsCleanLogFileMetadata @ 0x1C024D618 (NtfsCleanLogFileMetadata.c)
 *     NtfsShutdownVolume @ 0x1C026B324 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C026B568 (TxfShutdownVolumeNoRaise.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C029F4B8 (NtfsCleanUsnJournalMetadata.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 */

void __fastcall NtfsAcquireCheckpointSynchronization(__int64 a1, __int64 a2, int a3)
{
  int v3; // esi
  int v6; // eax
  NTSTATUS v7; // ebx

  v3 = a3;
  if ( (a3 & 0x40) != 0 )
  {
    LOBYTE(a3) = 1;
    NtfsFspCloseInternal(0, a2, a3, 0, 0);
    v3 &= ~0x40u;
  }
  while ( 1 )
  {
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    v6 = *(_DWORD *)(a2 + 572);
    if ( (v6 & v3) == 0 )
      break;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
    v7 = KeWaitForSingleObject((PVOID)(a2 + 632), Executive, 0, 0, 0LL);
    if ( v7 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v7 < 0xFFFFFFED
        && v7 != -1073741802
        && v7 != -1073741807
        && (unsigned int)(v7 + 2147483643) > 1
        && v7 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v7, 0x1D03AFu);
      }
      NtfsRaiseStatusInternal(a1, v7, 0, 0, 1901487LL);
    }
  }
  *(_DWORD *)(a2 + 572) = v3 | v6;
  *(_QWORD *)(a2 + 5432) = KeGetCurrentThread();
  KeClearEvent((PRKEVENT)(a2 + 632));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 576));
}
