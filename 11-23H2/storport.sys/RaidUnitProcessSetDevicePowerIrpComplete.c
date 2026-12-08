/*
 * XREFs of RaidUnitProcessSetDevicePowerIrpComplete
 * Callers:
 *     RaidUnitProcessSetDevicePowerIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuupd_EtwWriteTransfer
 *     RaidAdapterPoFxSetDeviceIdleTimeout
 *     RaidCompleteRequestEx
 *     RaidRestartIoQueue
 *     RaidResumeUnitQueue
 *     RaidUnitCheckAndAcquirePoFx
 *     RaUnitAcquireRemoveLock
 *     RiDisableDeviceQueueFastPath
 *     StorPortUnitPoFxD0Completion
 *     StorUpdateCrashDumpPowerReady
 *     WPP_SF_qqD
 */

__int64 __fastcall RaidUnitProcessSetDevicePowerIrpComplete(char *Context, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  POWER_STATE v5; // ebx
  _DEVICE_OBJECT *v6; // rcx
  PIO_WORKITEM WorkItem; // rax
  _IO_WORKITEM *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  PEX_RUNDOWN_REF_CACHE_AWARE *v12; // rsi
  int v13; // ebx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 *v16; // rbx
  __int64 v17; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-48h] BYREF
  GUID Guid; // [rsp+68h] [rbp-30h] BYREF

  Irp->IoStatus.Status = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v5.SystemState = (_SYSTEM_POWER_STATE)CurrentStackLocation->Parameters.Power.State;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 5, &LockHandle);
  v6 = (_DEVICE_OBJECT *)*((_QWORD *)Context + 1);
  *((POWER_STATE *)Context + 123) = v5;
  PoSetPowerState(v6, DevicePowerState, v5);
  if ( v5.SystemState == PowerSystemWorking && Context[448] < 0 )
  {
    RaidResumeUnitQueue((__int64)Context);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    RaidRestartIoQueue((__int64)Context, 0);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( *((_DWORD *)Context + 123) == 1 )
  {
    if ( RaidUnitCheckAndAcquirePoFx((__int64)Context) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)Context + 224) + 32LL) & 0x100) != 0 )
      {
        ++*((_DWORD *)Context + 816);
        if ( !_interlockedbittestandset((volatile signed __int32 *)Context + 114, 1u) )
        {
          WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)Context + 1));
          v8 = WorkItem;
          if ( WorkItem )
          {
            RaUnitAcquireRemoveLock((__int64)Context, (__int64)WorkItem, 0);
            IoQueueWorkItemEx(v8, (PIO_WORKITEM_ROUTINE_EX)RaidUnitSavePowerCycleCountWorker, DelayedWorkQueue, Context);
          }
        }
        *(_DWORD *)(*((_QWORD *)Context + 224) + 32LL) &= ~0x200u;
      }
      v12 = (PEX_RUNDOWN_REF_CACHE_AWARE *)(Context + 1784);
      if ( !RaidUnitCheckAndAcquirePoFx((__int64)Context)
        || (v13 = *(_DWORD *)(*((_QWORD *)Context + 224) + 32LL) >> 1,
            ExReleaseRundownProtectionCacheAware(*v12),
            (v13 & 1) != 0) )
      {
        if ( Context[695] )
        {
          Context[695] = 0;
          RaidRestartIoQueue((__int64)Context, 0);
        }
      }
      StorPortUnitPoFxD0Completion(v10, v9, v11, (__int64)Context);
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)Context + 3) + 5976LL));
      v15 = *((_QWORD *)Context + 3);
      if ( (*(_BYTE *)(v15 + 110) & 0x40) != 0 )
      {
        RaidAdapterPoFxSetDeviceIdleTimeout(v15, 0xFFFFFFFF, v14, 1);
      }
      ExReleaseRundownProtectionCacheAware(*v12);
    }
    else if ( Context[695] )
    {
      Context[695] = 0;
      RaidRestartIoQueue((__int64)Context, 0);
    }
    if ( *((_DWORD *)Context + 244) )
    {
      StorUpdateCrashDumpPowerReady(*((_QWORD *)Context + 3));
    }
    v16 = (__int64 *)(Context + 24);
  }
  else
  {
    if ( !Context[695] )
    {
      Context[695] = 1;
      RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)Context + 82);
    }
    v16 = (__int64 *)(Context + 24);
    if ( *((_DWORD *)Context + 244) )
    {
      StorUpdateCrashDumpPowerReady(*v16);
    }
    if ( RaidUnitCheckAndAcquirePoFx((__int64)Context) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*v16 + 5976));
      v20 = *v16;
      if ( (*(_BYTE *)(*v16 + 110) & 0x40) != 0 && *(_DWORD *)(v20 + 5976) == *(_DWORD *)(v20 + 168) )
      {
        RaidAdapterPoFxSetDeviceIdleTimeout(v20, 0, v19, 1);
      }
      ExReleaseRundownProtectionCacheAware(*((PEX_RUNDOWN_REF_CACHE_AWARE *)Context + 223));
    }
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x34u,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      Context,
      Irp,
      0);
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp(Irp, &Guid);
    if ( (byte_1C0093A02 & 0x10) != 0 )
    {
      McTemplateK0quuupd_EtwWriteTransfer(
        v17,
        *v16,
        &Guid,
        *(_DWORD *)(*v16 + 56),
        Context[96],
        Context[97],
        Context[98],
        (char)Irp);
    }
  }
  return RaidCompleteRequestEx(Irp, 0, 0);
}
