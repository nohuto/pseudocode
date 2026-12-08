/*
 * XREFs of KiInsertQueueInternal
 * Callers:
 *     KeReleaseMutantEx
 *     KiWakeOtherQueueWaiters
 * Callees:
 *     EtwTraceEnqueueWork
 *     KeIsThreadRunning
 *     KiAcquireKobjectLockSafe
 *     KiWakeOtherQueueWaiters
 *     KiWakeQueueWaiter
 */

char __fastcall KiInsertQueueInternal(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rbp
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r14
  __int64 CurrentThread; // rsi
  __int64 v8; // rax
  _DWORD *SchedulerAssist; // r9
  __int64 v10; // rax
  int v11; // edx
  __int64 **v12; // rcx
  char IsThreadRunning; // al

  *a2 = 0LL;
  v2 = (_QWORD *)(a1 + 8);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v10) = 4;
    if ( CurrentIrql != 2 )
    {
      v10 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v10;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  CurrentThread = (__int64)CurrentPrcb->CurrentThread;
  if ( (DWORD1(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
  {
    IsThreadRunning = KeIsThreadRunning(CurrentPrcb->CurrentThread);
    EtwTraceEnqueueWork(CurrentThread, (__int64)a2, IsThreadRunning);
  }
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a1);
  if ( (_QWORD *)*v2 == v2
    || *(_DWORD *)(a1 + 40) >= *(_DWORD *)(a1 + 44)
    || *(_QWORD *)(CurrentThread + 232) == a1 && *(_BYTE *)(CurrentThread + 643) == 15
    || (LOBYTE(v8) = KiWakeQueueWaiter(CurrentPrcb, (PRKQUEUE)a1, (__int64)a2), !(_BYTE)v8) )
  {
    v11 = *(_DWORD *)(a1 + 4);
    *(_DWORD *)(a1 + 4) = v11 + 1;
    v8 = a1 + 24;
    v12 = *(__int64 ***)(a1 + 32);
    if ( *v12 != (__int64 *)(a1 + 24) )
    {
      __fastfail(3u);
    }
    *a2 = v8;
    a2[1] = (__int64)v12;
    *v12 = a2;
    *(_QWORD *)(a1 + 32) = a2;
    if ( !v11 && (_QWORD *)*v2 != v2 )
    {
      LOBYTE(v8) = KiWakeOtherQueueWaiters((__int64)CurrentPrcb, a1);
    }
  }
  else
  {
    *a2 = 0LL;
  }
  _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFF7F);
  return v8;
}
