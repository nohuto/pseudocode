/*
 * XREFs of RtlpHpLfhBucketAddSubsegment
 * Callers:
 *     RtlpHpLfhSlotAllocate
 *     RtlpHpLfhSubsegmentFreeBlock
 * Callees:
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpLfhOwnerMoveSubsegment
 *     RtlpHpLfhSubsegmentFree
 *     RtlpHpLfhSubsegmentSetOwner
 */

void __fastcall RtlpHpLfhBucketAddSubsegment(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 *v5; // rbx
  volatile signed __int64 *v8; // rdi
  unsigned __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  struct _KTHREAD *CurrentThread; // rcx
  bool v13; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v17; // edx

  v5 = (__int64 *)a3;
  if ( *(_WORD *)(a3 + 32) != *(_WORD *)(a3 + 34) )
  {
    v8 = (volatile signed __int64 *)(a2 + 16);
    v9 = RtlpHpAcquireLockExclusive((LONG *)(a2 + 16), *(unsigned __int8 *)(a1 + 57));
    RtlpHpLfhSubsegmentSetOwner((__int64)v5, a2, v10, v11);
    if ( *((_WORD *)v5 + 16) == *((_WORD *)v5 + 17) )
    {
      v5[2] = 0LL;
    }
    else
    {
      v5 = RtlpHpLfhOwnerMoveSubsegment(a2, v5, 0);
    }
    if ( *(_BYTE *)(a1 + 57) )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a2 + 16));
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v9 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v17 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v9 + 1));
          v13 = (v17 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v17;
          if ( v13 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v9);
    }
    else
    {
      if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a2 + 16));
      }
      KeAbPostRelease(a2 + 16);
      CurrentThread = KeGetCurrentThread();
      v13 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v13
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
    }
  }
  if ( v5 )
  {
    RtlpHpLfhSubsegmentFree(a1, (__int64)v5, a2, a4 & 1);
  }
}
