/*
 * XREFs of FsRtlpCancelReadOnlyOplockIrp
 * Callers:
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpReadOnlyOplockIrpCancelRoutine
 *     FsRtlpRequestShareableOplock
 * Callees:
 *     ExAcquireFastMutex
 *     ExReleaseFastMutex
 *     FsRtlpComputeShareableOplockState
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     KeReleaseQueuedSpinLock
 */

void __fastcall FsRtlpCancelReadOnlyOplockIrp(__int64 a1, char a2)
{
  __int64 v3; // rdi
  char v4; // r14
  __int64 *i; // rbx

  v3 = *(_QWORD *)(a1 + 56);
  _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL);
  KeReleaseQueuedSpinLock(7uLL, *(_BYTE *)(a1 + 69));
  v4 = 0;
  if ( !a2 )
  {
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v3 + 152));
  }
  for ( i = *(__int64 **)(v3 + 40); i != (__int64 *)(v3 + 40); i = (__int64 *)*i )
  {
    if ( *((_BYTE *)i - 100) )
    {
      i = (__int64 *)i[1];
      FsRtlpRemoveAndCompleteReadOnlyIrp((_QWORD *)*i, -1073741536, 0, v3);
      v4 = 1;
    }
  }
  if ( v4 )
  {
    FsRtlpComputeShareableOplockState((_QWORD *)v3);
  }
  if ( !a2 )
  {
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v3 + 152));
  }
}
