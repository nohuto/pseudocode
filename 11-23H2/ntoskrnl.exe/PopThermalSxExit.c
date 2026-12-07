/*
 * XREFs of PopThermalSxExit
 * Callers:
 *     PopPolicyWorkerAction
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     KeAcquireSpinLockRaiseToDpc
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 *     PopAcquireRwLockExclusive
 *     PopCoolingSxTransition
 *     PopQueueWorkItem
 *     PopReleaseRwLock
 *     ZwUpdateWnfStateData
 */

void PopThermalSxExit()
{
  KIRQL v0; // al
  unsigned __int64 v1; // rbx
  unsigned __int8 CurrentIrql; // cl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v5; // eax
  bool v6; // zf
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v8; // rdi

  if ( _InterlockedExchange(&PopThermalStateTransitionInProgress, 0) )
  {
    if ( PoResumeFromHibernate )
    {
      PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
      if ( byte_140C3C7F2 )
      {
        byte_140C3C7F2 = 0;
        ZwUpdateWnfStateData(&WNF_PO_THERMAL_HIBERNATE_OCCURRED, 0LL, 0, 0LL, 0LL, 0, 0);
      }
      PopReleaseRwLock(&PopThermalStateTransitionContext);
      v0 = KeAcquireSpinLockRaiseToDpc(&PopThermalEventTransitionContext);
      dword_140C3C70C = -1;
      v1 = v0;
      byte_140C3C708 = 1;
      KxReleaseSpinLock((volatile signed __int64 *)&PopThermalEventTransitionContext);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v1 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v5 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v1 + 1));
          v6 = (v5 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v5;
          if ( v6 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v1);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(&PopPolicyDeviceLock, 0);
    v8 = (unsigned __int64 *)PopThermal;
    if ( PopThermal != &PopThermal )
    {
      do
      {
        PopAcquireRwLockExclusive(v8 + 54);
        v8[64] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        v8[65] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *((_BYTE *)v8 + 504) = 0;
        PopReleaseRwLock(v8 + 54);
        v8 = (unsigned __int64 *)*v8;
      }
      while ( v8 != (unsigned __int64 *)&PopThermal );
    }
    PopReleaseRwLock(&PopPolicyDeviceLock);
    PopCoolingSxTransition(0);
    PopAcquireRwLockExclusive((unsigned __int64 *)&PopThermalStateTransitionContext);
    byte_140C3C7F0 = 1;
    if ( byte_140C3C7F1 || byte_140C3C7F3 )
    {
      PopQueueWorkItem((__int64)&PopThermalStateTransitionWorkItem, DelayedWorkQueue);
    }
    PopReleaseRwLock(&PopThermalStateTransitionContext);
  }
}
