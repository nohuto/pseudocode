/*
 * XREFs of MiUnlockControlAreaSectionExtend
 * Callers:
 *     MmExtendSection
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     KeSignalGate
 *     KiCheckForKernelApcDelivery
 *     KiRemoveSystemWorkPriorityKick
 *     MiBuildWakeList
 */

__int64 __fastcall MiUnlockControlAreaSectionExtend(ULONG_PTR a1, __int64 a2)
{
  int v2; // r14d
  unsigned __int64 v5; // rsi
  __int64 *v6; // rax
  LONG *v7; // rcx
  __int64 *v8; // rdi
  __int64 v9; // rdx
  __int64 result; // rax
  __int64 *v11; // rbx
  struct _KTHREAD *CurrentThread; // rcx
  bool v13; // zf
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9

  v2 = *(_DWORD *)(a2 + 8);
  KeAbPostRelease(a1);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 72));
  v6 = MiBuildWakeList(a1, *(_DWORD *)(a2 + 8));
  v7 = (LONG *)(a1 + 72);
  v8 = v6;
  ExReleaseSpinLockExclusiveFromDpcLevel(v7);
  result = (unsigned int)KiIrqlFlags;
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v5 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v9 = -1LL << ((unsigned __int8)v5 + 1);
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)v9;
      v13 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v13 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v5);
  if ( v8 )
  {
    do
    {
      v11 = (__int64 *)*v8;
      if ( v8 != (__int64 *)a2 )
      {
        result = KeSignalGate((__int64)(v8 + 2), 1);
      }
      v8 = v11;
    }
    while ( v11 );
  }
  CurrentThread = KeGetCurrentThread();
  if ( v2 != 16 )
  {
    return (__int64)KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  v13 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v13 )
  {
    result = (__int64)&CurrentThread->152;
    if ( *(_QWORD *)result != result )
    {
      return KiCheckForKernelApcDelivery(CurrentThread, v9);
    }
  }
  return result;
}
