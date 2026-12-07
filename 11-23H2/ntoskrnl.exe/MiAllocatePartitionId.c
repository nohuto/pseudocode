/*
 * XREFs of MiAllocatePartitionId
 * Callers:
 *     MmCreatePartition
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiExpandPartitionIds
 *     RtlFindClearBitsAndSet
 */

__int64 __fastcall MiAllocatePartitionId(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi
  ULONG ClearBitsAndSet; // eax
  unsigned __int16 v7; // di
  bool v8; // zf

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v3 = (__int64 *)KeAbPreAcquire((__int64)&qword_140C67448, 0LL);
  v4 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140C67448, 0LL);
  v5 = v3;
  if ( v4 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140C67448, v3, (__int64)&qword_140C67448);
  }
  if ( v5 )
  {
    *((_BYTE *)v5 + 18) = 1;
  }
  do
  {
    ClearBitsAndSet = RtlFindClearBitsAndSet(qword_140C67468, 1u, 0);
    v7 = ClearBitsAndSet;
    if ( ClearBitsAndSet != 0xFFFFFFFFLL )
    {
      byte_140C67E94 = 1;
      *(_QWORD *)(qword_140C67488 + 8LL * (unsigned __int16)ClearBitsAndSet) = a1;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C67448, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C67448);
      }
      KeAbPostRelease((ULONG_PTR)&qword_140C67448);
      v8 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v8
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      return v7;
    }
  }
  while ( (unsigned int)MiExpandPartitionIds() );
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C67448, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C67448);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C67448);
  v8 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v8 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return 0LL;
}
