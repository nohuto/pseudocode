/*
 * XREFs of PopUserPresentSet
 * Callers:
 *     PopSetSystemState
 * Callees:
 *     DbgkWerCaptureLiveKernelDump
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopResetIdleTime
 */

void __fastcall PopUserPresentSet(__int32 a1)
{
  KIRQL v2; // al
  __int64 v3; // rbp
  unsigned __int64 v4; // rbx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v8; // eax
  bool v9; // zf
  unsigned __int64 v10; // rbx
  unsigned __int8 v11; // al
  struct _KPRCB *v12; // r9
  int v13; // eax
  _DWORD *v14; // r8
  unsigned __int8 v15; // al
  struct _KPRCB *v16; // r9
  int v17; // eax
  _DWORD *v18; // r8

  if ( (PopSimulate & 0x40000) != 0 )
  {
    v2 = KeAcquireSpinLockRaiseToDpc(&PopUserPresentLock);
    v3 = (unsigned int)PopUserPresentSetStatus;
    v4 = v2;
    KxReleaseSpinLock((volatile signed __int64 *)&PopUserPresentLock);
    if ( (_DWORD)KiIrqlFlags )
    {
      CurrentIrql = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
        && CurrentIrql <= 0xFu
        && (unsigned __int8)v4 <= 0xFu
        && CurrentIrql >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = CurrentPrcb->SchedulerAssist;
        v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
        v9 = (v8 & SchedulerAssist[5]) == 0;
        SchedulerAssist[5] &= v8;
        if ( v9 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(v4);
    DbgkWerCaptureLiveKernelDump(L"UserPresenceSet", 160, 273LL, v3, PopFullWake, 0LL, 0LL, 0LL, 0);
  }
  if ( byte_140C3D101 == 3 )
  {
    _InterlockedOr(&PopPendingUserPresenceDuringSystemSleep, 1u);
    _InterlockedExchange(&PopPendingUserPresenceMonitorOnReason, a1);
  }
  else
  {
    v10 = KeAcquireSpinLockRaiseToDpc(&PopUserPresentLock);
    if ( dword_140C3D8B4 )
    {
      if ( !PopUserPresentSetStatus )
      {
        KeSetEvent(&PopUserPresentCompletedEvent, 0, 0);
      }
      KxReleaseSpinLock((volatile signed __int64 *)&PopUserPresentLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        v11 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v11 <= 0xFu && (unsigned __int8)v10 <= 0xFu && v11 >= 2u )
        {
          v12 = KeGetCurrentPrcb();
          v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
          v14 = v12->SchedulerAssist;
          v9 = (v13 & v14[5]) == 0;
          v14[5] &= v13;
          if ( v9 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v12);
          }
        }
      }
      __writecr8(v10);
    }
    else
    {
      PopUserPresentMonitorOnReason = a1;
      if ( !PopUserPresentSetStatus )
      {
        ExQueueWorkItem(&PopUserPresentWorkItem, DelayedWorkQueue);
      }
      PopUserPresentSetStatus = 1;
      KxReleaseSpinLock((volatile signed __int64 *)&PopUserPresentLock);
      if ( (_DWORD)KiIrqlFlags )
      {
        v15 = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v15 <= 0xFu && (unsigned __int8)v10 <= 0xFu && v15 >= 2u )
        {
          v16 = KeGetCurrentPrcb();
          v17 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
          v18 = v16->SchedulerAssist;
          v9 = (v17 & v18[5]) == 0;
          v18[5] &= v17;
          if ( v9 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)v16);
          }
        }
      }
      __writecr8(v10);
      PopResetIdleTime(2);
    }
  }
}
