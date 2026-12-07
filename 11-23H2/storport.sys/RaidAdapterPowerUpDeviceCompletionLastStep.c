/*
 * XREFs of RaidAdapterPowerUpDeviceCompletionLastStep
 * Callers:
 *     RaidAdapterDevicePowerUpSrbComplete
 *     RaidAdapterPowerUpDeviceCompletion
 *     RaidAdapterSendPowerToMiniportWorkItemRoutine
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0qpd_EtwWriteTransfer
 *     RaidAdapterReInitialize
 *     RaidAdapterRestartAdapter
 *     RaidAdapterRestartQueues
 *     RaidCompleteRequestEx
 *     RaidIsAdapterControlSupported
 *     RaidResumeAdapterQueue
 *     RaidUnitProcessSetDevicePowerIrp
 *     RaUnitReleaseRemoveLock
 *     StorPortUnitIdleState
 *     StorUpdateCrashDumpPowerReady
 *     WPP_SF_qqD
 */

void __fastcall RaidAdapterPowerUpDeviceCompletionLastStep(PIRP Irp, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  KIRQL v6; // bl
  unsigned int LowPart; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  PSLIST_ENTRY v10; // rax
  __int64 v11; // rbx
  _IRP *v12; // rdx
  unsigned int v13; // r8d
  _IO_REPORT_INTERRUPT_ACTIVE_STATE_PARAMETERS Parameters; // [rsp+30h] [rbp-40h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-30h] BYREF
  GUID Guid; // [rsp+58h] [rbp-18h] BYREF

  *(_QWORD *)&Parameters.Version = 0LL;
  LODWORD(Parameters.ConnectionContext.Generic) = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( (unsigned int)RaidIsAdapterControlSupported(a2, 2) )
  {
    RaidAdapterRestartAdapter(a2);
  }
  else
  {
    RaidAdapterReInitialize(a2, v4, v5);
  }
  RaidResumeAdapterQueue(a2, 0);
  v6 = KfRaiseIrql(2u);
  RaidAdapterRestartQueues(a2, 0);
  KeLowerIrql(v6);
  LowPart = Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a2 + 80), &LockHandle);
  *(_DWORD *)(a2 + 308) = LowPart;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PoSetPowerState(*(PDEVICE_OBJECT *)(a2 + 8), DevicePowerState, (POWER_STATE)LowPart);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x1Cu,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      a2,
      Irp,
      Irp->IoStatus.Status,
      *(_QWORD *)&Parameters.Version,
      Parameters.ConnectionContext.Generic,
      LockHandle.LockQueue.Next,
      LockHandle.LockQueue.Lock,
      *(_QWORD *)&LockHandle.OldIrql);
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    if ( (byte_1C0093A02 & 0x10) != 0 )
    {
      McTemplateK0qpd_EtwWriteTransfer(v9, v8, &Guid, *(_DWORD *)(a2 + 56), (char)Irp, Irp->IoStatus.Status);
    }
  }
  if ( (*(_BYTE *)(a2 + 109) & 1) != 0 )
  {
    Parameters.Version = *(_DWORD *)(a2 + 740);
    Parameters.ConnectionContext.Generic = *(PVOID *)(a2 + 728);
    IoReportInterruptActive(&Parameters);
  }
  if ( *(_DWORD *)(a2 + 96) && *(_QWORD *)(a2 + 4952) )
  {
    StorUpdateCrashDumpPowerReady(a2);
  }
  RaidCompleteRequestEx(Irp, 0, Irp->IoStatus.Status);
  while ( 1 )
  {
    v10 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(a2 + 4880));
    if ( !v10 )
    {
      break;
    }
    v11 = (__int64)&v10[-124];
    if ( *((_BYTE *)&v10[-2].Next + 9) )
    {
      v12 = *(_IRP **)(v11 + 1968);
      *(_QWORD *)(v11 + 1968) = 0LL;
      *(_BYTE *)(v11 + 1961) = 0;
      RaidUnitProcessSetDevicePowerIrp(&v10[-124], v12);
      RaUnitReleaseRemoveLock(v11);
    }
    else if ( *(_BYTE *)(v11 + 1960) )
    {
      v13 = *(_DWORD *)(v11 + 1964);
      *(_BYTE *)(v11 + 1960) = 0;
      StorPortUnitIdleState((__int64)&v10[-124], 0, v13);
    }
  }
  ExReleaseRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(a2 + 296));
}
