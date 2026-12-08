/*
 * XREFs of KiInSwapSingleProcess
 * Callers:
 *     KeReadyThread
 *     KiAttachProcess
 *     KiStackAttachProcess
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiRemoveSystemWorkPriorityKick
 *     KiRequestProcessInSwap
 *     KiSwapThread
 */

char __fastcall KiInSwapSingleProcess(struct _KTHREAD *a1, _KPROCESS *a2, unsigned __int8 a3)
{
  unsigned __int64 v4; // rsi
  char v6; // bp
  __int64 v7; // r9
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *v11; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // edx
  bool v14; // zf

  v4 = a3;
  v6 = 1;
  KiAcquireKobjectLockSafe(&a2->Header.Lock);
  if ( (a2->StackCount.Value & 7) != 0 )
  {
    KiRequestProcessInSwap((__int64)a1, (__int64)a2);
    CurrentPrcb = KeGetCurrentPrcb();
    if ( a1 == CurrentPrcb->CurrentThread )
    {
      a1->WaitReason = 23;
      a1->WaitIrql = v4;
      KiSwapThread((ULONG_PTR)a1, CurrentPrcb, 0LL, v7);
      return v6;
    }
  }
  else
  {
    _InterlockedAnd(&a2->Header.Lock, 0xFFFFFF7F);
    v6 = 0;
  }
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v4 <= 0xFu
      && CurrentIrql >= 2u )
    {
      v11 = KeGetCurrentPrcb();
      SchedulerAssist = v11->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)v11);
      }
    }
  }
  __writecr8(v4);
  return v6;
}
