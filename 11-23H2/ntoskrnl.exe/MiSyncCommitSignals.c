/*
 * XREFs of MiSyncCommitSignals
 * Callers:
 *     MiCanBatchHardFaultPages
 *     MiChargeCommit
 *     MiComputeCommitThresholds
 *     MiProbeUnlockPage
 *     MiRemoveLockedPageCharge
 *     MiReplenishLocalCommit
 *     MiReturnCommit
 *     MiZeroAndReleasePages
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KeResetEvent
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

int __fastcall MiSyncCommitSignals(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // edi
  unsigned __int64 v6; // rax
  _KEVENT *v7; // rcx
  _KEVENT *v8; // rcx
  _KEVENT *v9; // rcx
  _KEVENT *v10; // rcx
  unsigned __int64 OldIrql; // rbx
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  bool v14; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (_DWORD)a2 )
  {
    LockHandle.OldIrql = 17;
  }
  else
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 16424), &LockHandle);
  }
  v6 = *(_QWORD *)(a1 + 17576);
  if ( v6 >= *(_QWORD *)(a1 + 16408) )
  {
    v10 = *(_KEVENT **)(a1 + 328);
    if ( v6 < *(_QWORD *)(a1 + 16416) )
    {
      if ( v10->Header.SignalState == 1 )
      {
        KeResetEvent(v10);
        LODWORD(v6) = KeResetEvent(*(PRKEVENT *)(a1 + 336));
      }
    }
    else
    {
      if ( !v10->Header.SignalState )
      {
        KeSetEvent(v10, 0, 0);
      }
      v6 = *(_QWORD *)(a1 + 16392);
      if ( *(_QWORD *)(a1 + 17816) == v6 )
      {
        LODWORD(v6) = KeSetEvent(*(PRKEVENT *)(a1 + 336), 0, 0);
      }
    }
    v9 = *(_KEVENT **)(a1 + 320);
    if ( v9->Header.SignalState == 1 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v7 = *(_KEVENT **)(a1 + 320);
    if ( !v7->Header.SignalState )
    {
      LODWORD(v6) = KeSetEvent(v7, 0, 0);
    }
    v8 = *(_KEVENT **)(a1 + 328);
    if ( v8->Header.SignalState == 1 )
    {
      KeResetEvent(v8);
      v9 = *(_KEVENT **)(a1 + 336);
LABEL_8:
      LODWORD(v6) = KeResetEvent(v9);
    }
  }
  if ( !v4 )
  {
    LODWORD(v6) = (unsigned int)KxReleaseQueuedSpinLock((signed __int64)&LockHandle, a2, a3, a4);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      LODWORD(v6) = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && (unsigned __int8)v6 <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && (unsigned __int8)v6 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        LODWORD(v6) = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v14 = ((unsigned int)v6 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v6;
        if ( v14 )
        {
          LODWORD(v6) = KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
  return v6;
}
