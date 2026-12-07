/*
 * XREFs of RtlpHpLfhBucketGetSubsegment
 * Callers:
 *     RtlpHpLfhSlotAllocate
 * Callees:
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpLfhOwnerMoveSubsegment
 */

__int64 *__fastcall RtlpHpLfhBucketGetSubsegment(__int64 a1, int a2)
{
  __int64 **v2; // rdi
  LONG *v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 *v7; // rdi
  struct _KTHREAD *CurrentThread; // rdx
  bool v10; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // eax

  v2 = (__int64 **)(a1 + 24);
  if ( *v2 == (__int64 *)v2 )
  {
    return 0LL;
  }
  v5 = (LONG *)(a1 + 16);
  v6 = RtlpHpAcquireLockExclusive((LONG *)(a1 + 16), a2);
  if ( *v2 == (__int64 *)v2 )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = RtlpHpLfhOwnerMoveSubsegment(a1, *v2, 2);
  }
  if ( a2 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v5);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v6 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
        v10 = (v14 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v14;
        if ( v10 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v6);
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v5, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v5);
    }
    KeAbPostRelease((ULONG_PTR)v5);
    CurrentThread = KeGetCurrentThread();
    v10 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v10 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(1LL, CurrentThread);
    }
  }
  return v7;
}
