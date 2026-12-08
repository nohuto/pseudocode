/*
 * XREFs of KeSuspendThread
 * Callers:
 *     PopTransitionSystemPowerStateEx
 *     PspInsertThread
 *     PsSuspendThread
 * Callees:
 *     KiAcquireKobjectLockSafe
 *     KiExitDispatcher
 *     KiRemoveSystemWorkPriorityKick
 *     KiSuspendThread
 *     RtlRaiseStatus
 */

__int64 __fastcall KeSuspendThread(struct _KTHREAD *a1)
{
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // r14
  _KEVENT *p_SuspendEvent; // rsi
  unsigned int SuspendCount; // r15d
  _DWORD *SchedulerAssist; // r9
  __int64 v8; // rax
  unsigned __int8 v9; // al
  struct _KPRCB *v10; // r9
  _DWORD *v11; // r8
  int v12; // eax
  bool v13; // zf

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    LODWORD(v8) = 4;
    if ( CurrentIrql != 2 )
    {
      v8 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v8;
  }
  CurrentPrcb = KeGetCurrentPrcb();
  p_SuspendEvent = &a1->SuspendEvent;
  KiAcquireKobjectLockSafe(&a1->SuspendEvent.Header.Lock);
  SuspendCount = a1->SuspendCount;
  if ( SuspendCount == 127 )
  {
    _InterlockedAnd(&p_SuspendEvent->Header.Lock, 0xFFFFFF7F);
    if ( (_DWORD)KiIrqlFlags )
    {
      v9 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v9 <= 0xFu && CurrentIrql <= 0xFu && v9 >= 2u )
      {
        v10 = KeGetCurrentPrcb();
        v11 = v10->SchedulerAssist;
        v12 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v13 = (v12 & v11[5]) == 0;
        v11[5] &= v12;
        if ( v13 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)v10);
        }
      }
    }
    __writecr8(CurrentIrql);
    RtlRaiseStatus(STATUS_SUSPEND_COUNT_EXCEEDED);
  }
  ++a1->SuspendCount;
  if ( !KiSuspendThread((__int64)a1, (__int64)CurrentPrcb) )
  {
    --a1->SuspendCount;
  }
  _InterlockedAnd(&p_SuspendEvent->Header.Lock, 0xFFFFFF7F);
  KiExitDispatcher(CurrentPrcb, 0, (_PROCESSOR_NUMBER)1, 0, CurrentIrql);
  return SuspendCount;
}
