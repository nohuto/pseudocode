/*
 * XREFs of StorPortUnitPoFxD3Completion
 * Callers:
 *     <none>
 * Callees:
 *     RaidAdapterPoFxIdleComponent
 *     RaidUnitCancelWaitWakeIrp
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitDisablePendingTimer
 */

void __fastcall StorPortUnitPoFxD3Completion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // edi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Status = IoStatus->Status;
  if ( RaidUnitCheckAndAcquirePoFx(Context) )
  {
    if ( Status >= 0 )
    {
      RaidUnitDisablePendingTimer(Context);
    }
    else
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(Context + 40), &LockHandle);
      RaidUnitCancelWaitWakeIrp(Context);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 1784));
  }
  if ( *(_QWORD *)(*(_QWORD *)(Context + 24) + 4896LL)
    && _InterlockedCompareExchange((volatile signed __int32 *)(Context + 3512), 0, 1) == 1 )
  {
    RaidAdapterPoFxIdleComponent(*(_QWORD *)(Context + 24), 0, 0);
  }
  if ( *(_DWORD *)(Context + 3344) == 7 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(Context + 24) + 896LL) + 48LL)
                                                    + 932LL));
  }
  *(_BYTE *)(Context + 449) &= ~1u;
}
