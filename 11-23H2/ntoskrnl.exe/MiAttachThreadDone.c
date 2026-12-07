/*
 * XREFs of MiAttachThreadDone
 * Callers:
 *     MiSharePages
 *     MiTrimSharedPageFromViews
 *     MiUnlockStealVm
 *     MmQueryCommitReleaseState
 *     MmReleaseCommitForMemResetPages
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeSignalGate
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

__int64 __fastcall MiAttachThreadDone(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v10; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+8h]

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&qword_140C69880, &LockHandle);
  v12 = *(_DWORD *)(a1 + 184);
  v4 = v12 >> 8;
  LOBYTE(v4) = BYTE1(v12) & 0xF;
  BYTE1(v12) = BYTE1(v12) & 0xF | (16 * ((BYTE1(v12) >> 4) - 1));
  *(_WORD *)(a1 + 184) = v12;
  v5 = *(_QWORD *)(a1 + 104);
  if ( v5 )
  {
    KeSignalGate(v5, 1);
  }
  result = (__int64)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v4, v2, v3);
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
