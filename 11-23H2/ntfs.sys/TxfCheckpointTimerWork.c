/*
 * XREFs of TxfCheckpointTimerWork
 * Callers:
 *     NtfsCheckpointAllVolumesWorker
 * Callees:
 *     TxfDeleteTxfRmcb
 *     TxfQueueDelayedRmWorkItem
 *     TxfQueueRmRestartWorkItem
 *     TxfSeekFirstRM
 *     TxfSeekNextRm
 */

void __fastcall TxfCheckpointTimerWork(__int64 a1)
{
  _FAST_MUTEX *v2; // rdi
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rsi
  volatile signed __int32 *v5; // rbx
  bool v6; // bl
  volatile signed __int32 *v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0LL;
  v2 = (_FAST_MUTEX *)(a1 + 6336);
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a1 + 6336));
  if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 248) + 16LL) + 48LL) & 0x100) == 0
    || (*(_DWORD *)(a1 + 6516) & 1) != 0
    || (v3 = *(_QWORD *)(a1 + 6328)) == 0
    || _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 132), 4, 4)
    || (*(_DWORD *)(*(_QWORD *)(a1 + 6328) + 136LL) & 0x4000000) != 0 )
  {
    ExReleaseFastMutexUnsafe(v2);
  }
  else
  {
    ExReleaseFastMutexUnsafe(v2);
    TxfQueueRmRestartWorkItem(a1, *(_QWORD *)(a1 + 6328), 0);
  }
  TxfSeekFirstRM(a1, &v7);
  while ( 1 )
  {
    v4 = v7;
    if ( !v7 )
    {
      break;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)v7 + 3) + 208LL));
    v5 = (volatile signed __int32 *)*((_QWORD *)v4 + 13);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*((_QWORD *)v4 + 3) + 208LL));
    KeWaitForSingleObject(*((PVOID *)v4 + 27), Executive, 0, 0, 0LL);
    v6 = v5 != v4 + 26;
    if ( *((volatile signed __int32 **)v4 + 24) != v4 + 48 )
    {
      v6 = 1;
    }
    KeReleaseMutex(*((PRKMUTEX *)v4 + 27), 0);
    if ( v6 )
    {
      TxfQueueDelayedRmWorkItem((__int64)v4);
    }
    TxfSeekNextRm(&v7);
  }
}
