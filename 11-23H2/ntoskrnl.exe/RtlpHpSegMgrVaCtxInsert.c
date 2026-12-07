/*
 * XREFs of RtlpHpSegMgrVaCtxInsert
 * Callers:
 *     RtlpHpSegContextInitialize
 *     RtlpHpSegMgrAllocate
 * Callees:
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     RtlpHpAcquireLockExclusive
 *     RtlpHpQueryVA
 */

void __fastcall RtlpHpSegMgrVaCtxInsert(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // r14
  unsigned __int16 v4; // ax
  unsigned __int64 v5; // rbx
  KIRQL v6; // al
  unsigned __int64 v7; // rbp
  __int64 v8; // rdx
  struct _KTHREAD *CurrentThread; // rcx
  bool v10; // zf
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v14; // edx
  unsigned __int16 *v15; // [rsp+40h] [rbp+8h] BYREF

  v15 = 0LL;
  RtlpHpQueryVA(a2, a2, &v15, 0LL);
  v3 = v15;
  v4 = *v15;
  *v15 ^= (*v15 ^ (*v15 + 1)) & 0x7FF;
  if ( ((v4 ^ (v4 ^ (v4 + 1)) & 0x7FF) & 0x8000u) != 0 )
  {
    _InterlockedExchangeAdd64((volatile signed __int64 *)(*(__int16 *)(a1 + 20) + a1), 1uLL);
    v3 = v15;
  }
  v5 = (unsigned __int64)*v3 >> 15;
  v6 = RtlpHpAcquireLockExclusive((LONG *)(a1 + 112), *(_DWORD *)(a1 + 40) & 1);
  *((_QWORD *)v3 + 1) = *(_QWORD *)(a1 + 8 * v5 + 120);
  *(_QWORD *)(a1 + 8 * v5 + 120) = v3 + 4;
  v7 = v6;
  if ( (*(_DWORD *)(a1 + 40) & 1) != 0 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 112));
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v7 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v14 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v7 + 1));
        v10 = (v14 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v14;
        if ( v10 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(v7);
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 112), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 112));
    }
    KeAbPostRelease(a1 + 112);
    CurrentThread = KeGetCurrentThread();
    v10 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v10 && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(CurrentThread, v8);
    }
  }
}
