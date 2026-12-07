/*
 * XREFs of MiPulseCommitSignal
 * Callers:
 *     MiChargeCommit
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KePulseEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall MiPulseCommitSignal(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  _KEVENT *v5; // rcx
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v10; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16424), &LockHandle);
  v5 = *(_KEVENT **)(a1 + 328);
  if ( !v5->Header.SignalState )
  {
    KePulseEvent(v5, 0, 0);
  }
  if ( !*(_DWORD *)(*(_QWORD *)(a1 + 336) + 4LL) && *(_QWORD *)(a1 + 17816) == *(_QWORD *)(a1 + 16392) )
  {
    KePulseEvent(*(PRKEVENT *)(a1 + 336), 0, 0);
  }
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v2, v3, v4);
  OldIrql = LockHandle.OldIrql;
  if ( (_DWORD)KiIrqlFlags )
  {
    result = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && (unsigned __int8)result <= 0xFu
      && LockHandle.OldIrql <= 0xFu
      && (unsigned __int8)result >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      result = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
      v10 = ((unsigned int)result & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= result;
      if ( v10 )
      {
        result = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(OldIrql);
  return result;
}
