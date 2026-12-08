/*
 * XREFs of IoAcquireRemoveLockEx
 * Callers:
 *     DifIoAcquireRemoveLockExWrapper
 *     PoFxPowerControl
 *     PoFxSetTargetDripsDevicePowerState
 *     PopFxAcpiForwardNotification
 *     PopFxAcpiForwardPepWorkRequest
 *     PopFxAcpiUnregisterDevice
 *     PopFxAddRefDevice
 *     PopFxAllocatePowerIrp
 *     PopFxFindAcpiDeviceByUniqueId
 *     PopFxFindAndReferenceAcpiDevice
 *     PopFxLockDevice
 *     PopFxPlatformIdleVeto
 *     PopFxProcessorIdleVeto
 *     PopFxProcessWork
 *     PopFxUpdatePlatformIdleState
 *     PopFxUpdateProcessorIdleState
 *     PopPepPlatformStateRegistered
 *     ViFilterDispatchGeneric
 *     ViFilterDispatchPnp
 *     ViFilterDispatchPower
 * Callees:
 *     ExAllocatePool2
 *     KeAcquireSpinLockRaiseToDpc
 *     KeSetEvent
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseSpinLock
 */

NTSTATUS __stdcall IoAcquireRemoveLockEx(
        PIO_REMOVE_LOCK RemoveLock,
        PVOID Tag,
        PCSTR File,
        ULONG Line,
        ULONG RemlockSize)
{
  NTSTATUS v9; // esi
  struct _LIST_ENTRY *Pool2; // rax
  struct _LIST_ENTRY *v12; // r14
  unsigned __int64 v13; // rbp
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r8
  int v17; // eax
  bool v18; // zf

  _InterlockedIncrement(&RemoveLock->Common.IoCount);
  v9 = 0;
  if ( RemoveLock->Common.Removed )
  {
    if ( _InterlockedExchangeAdd(&RemoveLock->Common.IoCount, 0xFFFFFFFF) == 1 )
    {
      KeSetEvent(&RemoveLock->Common.RemoveEvent, 0, 0);
    }
    return STATUS_DELETE_PENDING;
  }
  else if ( RemlockSize == 120 )
  {
    Pool2 = (struct _LIST_ENTRY *)ExAllocatePool2(
                                    POOL_FLAG_NON_PAGED,
                                    0x28uLL,
                                    (ULONG)RemoveLock[1].Common.RemoveEvent.Header.WaitListHead.Flink);
    v12 = Pool2;
    if ( Pool2 )
    {
      Pool2->Blink = (struct _LIST_ENTRY *)Tag;
      Pool2[1].Blink = (struct _LIST_ENTRY *)File;
      LODWORD(Pool2[2].Flink) = Line;
      Pool2[1].Flink = (struct _LIST_ENTRY *)SharedUserData.TickCountQuad;
      v13 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&RemoveLock[2].Common.RemoveEvent);
      v12->Flink = RemoveLock[3].Common.RemoveEvent.Header.WaitListHead.Flink;
      RemoveLock[3].Common.RemoveEvent.Header.WaitListHead.Flink = v12;
      KxReleaseSpinLock((volatile signed __int64 *)&RemoveLock[2].Common.RemoveEvent.Header.Lock);
      if ( (_DWORD)KiIrqlFlags )
      {
        CurrentIrql = KeGetCurrentIrql();
        if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
          && CurrentIrql <= 0xFu
          && (unsigned __int8)v13 <= 0xFu
          && CurrentIrql >= 2u )
        {
          CurrentPrcb = KeGetCurrentPrcb();
          SchedulerAssist = CurrentPrcb->SchedulerAssist;
          v17 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v13 + 1));
          v18 = (v17 & SchedulerAssist[5]) == 0;
          SchedulerAssist[5] &= v17;
          if ( v18 )
          {
            KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
          }
        }
      }
      __writecr8(v13);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)&RemoveLock[2].Common.RemoveEvent.Header.WaitListHead);
    }
  }
  return v9;
}
