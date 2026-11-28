/*
 * XREFs of PciBus_Remove @ 0x1C0017880
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     PciHibernateInfoUpdate @ 0x1C000D85C (PciHibernateInfoUpdate.c)
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciBus_DisarmForWake @ 0x1C0018808 (PciBus_DisarmForWake.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0019734 (PciBus_RetireChildPowerIrps.c)
 *     PciDestroyDevice @ 0x1C001E068 (PciDestroyDevice.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C001EE3C (ExpressBridgeDisableInterrupts.c)
 *     ExpressDestroyVirtualBridge @ 0x1C001F9AC (ExpressDestroyVirtualBridge.c)
 *     PciDestroyRootBus @ 0x1C00290A4 (PciDestroyRootBus.c)
 *     PciCommitStateTransition @ 0x1C0052564 (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C00525F8 (PciBeginStateTransition.c)
 *     PciIsInTransitionToState @ 0x1C005E354 (PciIsInTransitionToState.c)
 *     PciDestroyArbiters @ 0x1C0066C70 (PciDestroyArbiters.c)
 *     PciRemoveBusFromTree @ 0x1C0068DDC (PciRemoveBusFromTree.c)
 *     Usb4CleanUpPoFxRelation @ 0x1C0069634 (Usb4CleanUpPoFxRelation.c)
 *     Usb4UnregisterDriverCallback @ 0x1C0069ADC (Usb4UnregisterDriverCallback.c)
 *     BusPowerUnregisterPep @ 0x1C0069B30 (BusPowerUnregisterPep.c)
 *     PciBus_RunDownWake @ 0x1C0069BB0 (PciBus_RunDownWake.c)
 *     PciCleanupCtrlDevExt @ 0x1C006A314 (PciCleanupCtrlDevExt.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C006C2D8 (ExpressBridgeDisconnectInterrupt.c)
 *     PciFpbFdoDestroyNode @ 0x1C006E724 (PciFpbFdoDestroyNode.c)
 *     PciDestroyResourceHint @ 0x1C0073788 (PciDestroyResourceHint.c)
 */

NTSTATUS __fastcall PciBus_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  KIRQL v6; // al
  __int64 v7; // r8
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  KIRQL v11; // dl
  __int64 v12; // rdx
  char v13; // bl
  __int64 i; // rcx
  void (__fastcall *v15)(_QWORD, __int64); // rax
  void (__fastcall *v16)(_QWORD); // rax
  struct _IO_REMOVE_LOCK *v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  _QWORD *v24; // rcx
  _DEVICE_OBJECT *v25; // rbx
  _DEVICE_OBJECT *v26; // rcx

  v4 = *(void **)(a3 + 952);
  if ( v4 )
  {
    PciDestroyResourceHint(v4);
    *(_QWORD *)(a3 + 952) = 0LL;
  }
  if ( (*(_DWORD *)(a3 + 1200) & 1) != 0 )
    PciFpbFdoDestroyNode(a3 + 1008);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a3 + 136) + 1256LL));
  v7 = *(_QWORD *)(a3 + 528);
  if ( *(_QWORD *)(v7 + 8) != a3 + 528 || (v8 = *(_QWORD **)(a3 + 536), *v8 != a3 + 528) )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a3 + 136) + 1256LL), v6);
  PciHibernateInfoUpdate(a3, 0);
  v9 = *(_QWORD *)(a3 + 144);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 936);
    if ( v10 )
    {
      if ( ((*(_DWORD *)v10 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v10 + 1760) )
        PciBus_DisarmForWake(a3);
    }
  }
  PciBus_RunDownWake(a3);
  if ( (*(_BYTE *)(a3 + 728) & 0x40) != 0 )
  {
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 576));
    if ( (*(_DWORD *)(a3 + 728) & 0x400LL) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 576), v11);
    }
    else
    {
      _InterlockedOr64((volatile signed __int64 *)(a3 + 728), 0x400uLL);
      KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 576), v11);
      PciBus_PowerReference(a3, 8);
      PciBus_RetireChildPowerIrps(a3);
    }
    if ( !*(_DWORD *)(a3 + 640) )
      goto LABEL_24;
    v13 = 0;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
    KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (*(_DWORD *)(i + 1408) & 0x100LL) != 0 )
      {
        v13 = 1;
        break;
      }
    }
    KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    if ( !v13 )
    {
LABEL_24:
      v15 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 912);
      if ( v15 )
      {
        LOBYTE(v12) = 1;
        v15(*(_QWORD *)(a3 + 888), v12);
      }
    }
  }
  v16 = *(void (__fastcall **)(_QWORD))(a3 + 904);
  if ( v16 )
    v16(*(_QWORD *)(a3 + 888));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
  while ( *(_QWORD *)(a3 + 152) )
  {
    v17 = *(struct _IO_REMOVE_LOCK **)(a3 + 152);
    IoAcquireRemoveLockEx(v17 + 5, 0LL, File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx(v17 + 5, 0LL, 0x20u);
    PciDestroyDevice(v17);
  }
  KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  v18 = *(_QWORD *)(a3 + 960);
  if ( v18 )
  {
    ObfDereferenceObject(*(PVOID *)(v18 + 24));
    ExFreePoolWithTag(*(PVOID *)(a3 + 960), 0x42696350u);
    *(_QWORD *)(a3 + 960) = 0LL;
  }
  BusPowerUnregisterPep(a3);
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 2LL) )
    PciBeginStateTransition(v20, v19);
  PciCommitStateTransition(a3, 2LL);
  PciRemoveBusFromTree(a3);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, File, 1u, 0x20u);
  v22 = *(_QWORD *)(a3 + 144);
  if ( v22 )
  {
    if ( *(_QWORD *)(v22 + 936) )
    {
      ExpressBridgeDisableInterrupts();
      ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 936LL));
      v23 = *(_QWORD *)(*(_QWORD *)(a3 + 144) + 936LL);
      if ( *(_DWORD *)(v23 + 132) == 1 )
        WheaRemoveErrorSource(*(unsigned int *)(v23 + 180));
    }
  }
  if ( *(_QWORD *)(a3 + 1312) )
  {
    LOBYTE(v21) = 1;
    Usb4CleanUpPoFxRelation(a3, v21);
  }
  if ( *(_QWORD *)(a3 + 1320) )
    Usb4UnregisterDriverCallback(a3);
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, 0x20u);
  RtlFreeUnicodeString((PUNICODE_STRING)(a3 + 1264));
  RtlFreeUnicodeString((PUNICODE_STRING)(a3 + 1280));
  PciDestroyArbiters(a3);
  v24 = *(_QWORD **)(a3 + 144);
  if ( v24 )
  {
    if ( v24[117] )
    {
      KeFlushQueuedDpcs();
      ExpressDestroyVirtualBridge(*(PVOID *)(*(_QWORD *)(a3 + 144) + 936LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 144) + 936LL) = 0LL;
      v24 = *(_QWORD **)(a3 + 144);
    }
    ExFreePoolWithTag(v24, 0x42696350u);
    *(_QWORD *)(a3 + 144) = 0LL;
  }
  else
  {
    PciDestroyRootBus(a3);
  }
  if ( *(_QWORD *)(a3 + 864) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  if ( *(_QWORD *)(a3 + 872) )
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
  v25 = *(_DEVICE_OBJECT **)(a3 + 272);
  IoDetachDevice(v25);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a3 + 64));
  v26 = *(_DEVICE_OBJECT **)(a3 + 264);
  *(_QWORD *)(a3 + 64) = 0LL;
  IoDeleteDevice(v26);
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt(PciControlDevice->DeviceExtension);
    IoDeleteDevice(PciControlDevice);
    PciControlDevice = 0LL;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Status = 0;
  return IofCallDriver(v25, Irp);
}
