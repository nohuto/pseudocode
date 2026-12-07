/*
 * XREFs of RaidUnitSetDevicePowerIrp
 * Callers:
 *     RaidUnitSetPowerIrp
 * Callees:
 *     RaidAdapterPoFxActivateComponent
 *     RaidUnitProcessSetDevicePowerIrp
 *     RaUnitAcquireRemoveLock
 *     WPP_SF_qq
 */

__int64 __fastcall RaidUnitSetDevicePowerIrp(PVOID Context, PIRP Irp)
{
  __int64 v2; // rdi
  __int64 v5; // r8
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v2 = *((_QWORD *)Context + 3);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(
      WPP_GLOBAL_Control->Logger,
      0x33u,
      (__int64)&WPP_bfabe38cf0023b35987f16eff51d2245_Traceguids,
      Context,
      Irp);
  }
  if ( *((_DWORD *)Context + 123) == 4
    && Irp->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    if ( (*(_BYTE *)(v2 + 108) & 8) == 0
      && *(_QWORD *)(v2 + 4896)
      && !_InterlockedCompareExchange((volatile signed __int32 *)Context + 878, 1, 0) )
    {
      RaidAdapterPoFxActivateComponent(v2, 0, 0);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 80), &LockHandle);
    if ( *(int *)(v2 + 308) > 1 )
    {
      LOBYTE(v5) = 1;
      *((_BYTE *)Context + 1961) = 1;
      *((_QWORD *)Context + 246) = Irp;
      RaUnitAcquireRemoveLock((__int64)Context, (__int64)Irp, v5);
      Irp->Tail.Overlay.CurrentStackLocation->Control |= 1u;
      ExpInterlockedPushEntrySList((PSLIST_HEADER)(v2 + 4880), (PSLIST_ENTRY)Context + 124);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return 259LL;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  return RaidUnitProcessSetDevicePowerIrp(Context, Irp);
}
