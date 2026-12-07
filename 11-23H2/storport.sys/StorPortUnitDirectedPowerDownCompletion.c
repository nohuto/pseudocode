/*
 * XREFs of StorPortUnitDirectedPowerDownCompletion
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0pquuuq_EtwWriteTransfer
 *     RaidUnitCancelWaitWakeIrp
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitDisablePendingTimer
 */

void __fastcall StorPortUnitDirectedPowerDownCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        __int64 Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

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
  *(_BYTE *)(Context + 449) &= ~1u;
  v7 = *(_QWORD *)(Context + 1792);
  *(_QWORD *)(Context + 2136) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  if ( (*(_BYTE *)(*(_QWORD *)(Context + 24) + 108LL) & 1) != 0 )
  {
    *(_DWORD *)(v7 + 32) |= 0x80u;
    if ( !*(_QWORD *)(Context + 2128) )
    {
      *(_QWORD *)(Context + 2128) = *(_QWORD *)(Context + 2136);
    }
  }
  else
  {
    *(_DWORD *)(v7 + 32) &= ~0x80u;
  }
  PoFxCompleteDirectedPowerDown(**(POHANDLE **)(Context + 1792));
  if ( StorEtwLoggingEnabled && (byte_1C0093A02 & 0x10) != 0 )
  {
    McTemplateK0pquuuq_EtwWriteTransfer(
      *(_QWORD *)(Context + 24),
      &EventUnitDirectedPowerDownStop,
      v8,
      **(_QWORD **)(Context + 1792),
      *(_DWORD *)(*(_QWORD *)(Context + 24) + 56LL),
      *(_BYTE *)(Context + 96),
      *(_BYTE *)(Context + 97),
      *(_BYTE *)(Context + 98),
      1);
  }
  *(_BYTE *)(Context + 451) |= 2u;
}
