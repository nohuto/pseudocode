/*
 * XREFs of RtlpHpLargeAllocSetExtraPresent
 * Callers:
 *     RtlpHpExtrasSetPresent
 * Callees:
 *     ExfReleasePushLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpHpLargeLockAcquireShared
 */

void __fastcall RtlpHpLargeAllocSetExtraPresent(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  bool v12; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax

  v6 = RtlpHpLargeLockAcquireShared((_DWORD *)a1, a3);
  v7 = *(_QWORD *)(a1 + 72);
  if ( (*(_BYTE *)(a1 + 80) & 1) != 0 && v7 )
  {
    v7 ^= a1 + 72;
  }
  while ( v7 )
  {
    v8 = *(_QWORD *)(v7 + 24) & 0xFFFFFFFFFFFF0000uLL;
    if ( a2 >= v8 )
    {
      if ( a2 <= v8 )
      {
        break;
      }
      v9 = *(_QWORD *)(v7 + 8);
    }
    else
    {
      v9 = *(_QWORD *)v7;
    }
    if ( (*(_BYTE *)(a1 + 80) & 1) != 0 && v9 )
    {
      v7 ^= v9;
    }
    else
    {
      v7 = v9;
    }
  }
  if ( (a3 & 1) == 0 )
  {
    if ( (*(_DWORD *)a1 & 1) != 0 )
    {
      ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(a1 + 64));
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
          v16 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v6 + 1));
          v12 = (v16 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v16;
          if ( v12 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
      }
      __writecr8(v6);
    }
    else
    {
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 64), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(a1 + 64));
      }
      KeAbPostRelease(a1 + 64);
      CurrentThread = KeGetCurrentThread();
      v12 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v12
        && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(CurrentThread, v10);
      }
    }
  }
  *(_QWORD *)(v7 + 32) |= 1uLL;
}
