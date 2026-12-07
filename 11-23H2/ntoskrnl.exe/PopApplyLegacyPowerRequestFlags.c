/*
 * XREFs of PopApplyLegacyPowerRequestFlags
 * Callers:
 *     NtSetThreadExecutionState
 *     PoRegisterSystemState
 * Callees:
 *     KeAcquireInStackQueuedSpinLock
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 *     PoClearPowerRequest
 *     PopPowerRequestEvaluatePendingRequestStatus
 *     PopQueueWorkItem
 *     PoSetPowerRequest
 */

void __fastcall PopApplyLegacyPowerRequestFlags(_BYTE *Object, char a2, char a3)
{
  int v3; // ebx
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  int v11; // eax
  unsigned __int64 OldIrql; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v16; // eax
  bool v17; // zf
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (a3 & 1) != 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      PoSetPowerRequest(Object, PowerRequestSystemRequired);
    }
    else
    {
      PoClearPowerRequest(Object, PowerRequestSystemRequired);
    }
  }
  else if ( (a2 & 1) != 0 )
  {
    v3 = 2;
  }
  if ( (a3 & 2) != 0 )
  {
    if ( (a2 & 2) != 0 )
    {
      PoSetPowerRequest(Object, PowerRequestDisplayRequired);
    }
    else
    {
      PoClearPowerRequest(Object, PowerRequestDisplayRequired);
    }
  }
  else if ( (a2 & 2) != 0 )
  {
    v3 |= 1u;
  }
  v7 = a2 & 0x40;
  if ( (a3 & 0x40) != 0 )
  {
    if ( v7 )
    {
      PoSetPowerRequest(Object, PowerRequestAwayModeRequired);
    }
    else
    {
      PoClearPowerRequest(Object, PowerRequestAwayModeRequired);
    }
  }
  else if ( v7 )
  {
    v3 |= 4u;
  }
  if ( v3 )
  {
    KeAcquireInStackQueuedSpinLock(&PopPowerRequestSpinLock, &LockHandle);
    v11 = *((_DWORD *)Object + 7);
    if ( (v11 & v3) != 0 )
    {
      *((_DWORD *)Object + 7) = v11 & ~v3;
      PopPowerRequestEvaluatePendingRequestStatus(Object, 0LL);
      PopQueueWorkItem((__int64)&PopPowerRequestUpdateWorkItem, CriticalWorkQueue);
    }
    KxReleaseQueuedSpinLock((signed __int64)&LockHandle, v8, v9, v10);
    OldIrql = LockHandle.OldIrql;
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && LockHandle.OldIrql <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v16 = ~(unsigned __int16)(-1LL << (LockHandle.OldIrql + 1));
        v17 = (v16 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v16;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(OldIrql);
  }
}
