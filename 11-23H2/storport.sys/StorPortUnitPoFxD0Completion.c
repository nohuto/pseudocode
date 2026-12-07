/*
 * XREFs of StorPortUnitPoFxD0Completion
 * Callers:
 *     RaidUnitProcessSetDevicePowerIrpComplete
 * Callees:
 *     McTemplateK0pquuuq_EtwWriteTransfer
 *     RaidUnitCancelWaitWakeIrp
 *     RaidUnitCheckAndAcquirePoFx
 *     RaidUnitPoFxIdleComponent
 */

void __fastcall StorPortUnitPoFxD0Completion(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  const EVENT_DESCRIPTOR *v6; // rdx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !RaidUnitCheckAndAcquirePoFx(a4) )
  {
    goto LABEL_8;
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a4 + 1792) + 36LL), 0, 1) )
  {
    RaidUnitPoFxIdleComponent(a4, 0, 0, 0LL);
  }
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 40), &LockHandle);
  RaidUnitCancelWaitWakeIrp(a4);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PoFxReportDevicePoweredOn(**(POHANDLE **)(a4 + 1792));
  if ( StorEtwLoggingEnabled )
  {
    if ( (*(_BYTE *)(a4 + 451) & 2) != 0 )
    {
      if ( (byte_1C0093A02 & 0x10) == 0 )
      {
        goto LABEL_7;
      }
      v6 = (const EVENT_DESCRIPTOR *)&EventUnitDirectedPowerUpStop;
    }
    else
    {
      if ( (byte_1C0093A02 & 0x10) == 0 )
      {
        goto LABEL_7;
      }
      v6 = (const EVENT_DESCRIPTOR *)&EventUnitPowerRequiredStop;
    }
    McTemplateK0pquuuq_EtwWriteTransfer(
      *(_QWORD *)(a4 + 24),
      v6,
      v5,
      **(_QWORD **)(a4 + 1792),
      *(_DWORD *)(*(_QWORD *)(a4 + 24) + 56LL),
      *(_BYTE *)(a4 + 96),
      *(_BYTE *)(a4 + 97),
      *(_BYTE *)(a4 + 98),
      1);
  }
LABEL_7:
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a4 + 1784));
LABEL_8:
  if ( *(_DWORD *)(a4 + 3344) == 7 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 24) + 896LL) + 48LL)
                                                    + 932LL));
  }
}
