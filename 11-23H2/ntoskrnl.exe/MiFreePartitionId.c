/*
 * XREFs of MiFreePartitionId
 * Callers:
 *     MiDeletePartition
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 */

void __fastcall MiFreePartitionId(unsigned __int16 a1)
{
  struct _KTHREAD *CurrentThread; // rbx
  unsigned __int64 v2; // rsi
  __int64 *v3; // rax
  signed __int8 v4; // cf
  __int64 *v5; // rdi

  CurrentThread = KeGetCurrentThread();
  v2 = a1;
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
  *((_BYTE *)qword_140C67468->Buffer + (v2 >> 3)) &= ~(1 << (v2 & 7));
  *(_QWORD *)(qword_140C67488 + 8 * v2) = 0LL;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140C67448, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140C67448);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140C67448);
  if ( CurrentThread->SpecialApcDisable++ == -1
    && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
}
