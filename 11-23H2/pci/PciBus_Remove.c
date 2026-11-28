/*
 * XREFs of PciBus_Remove @ 0x1C0016B50
 * Callers:
 *     <none>
 * Callees:
 *     PciBus_PowerReference @ 0x1C0008AE0 (PciBus_PowerReference.c)
 *     PciHibernateInfoUpdate @ 0x1C000D0C8 (PciHibernateInfoUpdate.c)
 *     Feature_3100787000__private_IsEnabledDeviceUsage @ 0x1C000DB7C (Feature_3100787000__private_IsEnabledDeviceUsage.c)
 *     Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting @ 0x1C000DBEC (Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     PciBus_DisarmForWake @ 0x1C0017C2C (PciBus_DisarmForWake.c)
 *     PciBus_RetireChildPowerIrps @ 0x1C0018B84 (PciBus_RetireChildPowerIrps.c)
 *     PciDestroyDevice @ 0x1C001EE08 (PciDestroyDevice.c)
 *     ExpressBridgeDisableInterrupts @ 0x1C00208A4 (ExpressBridgeDisableInterrupts.c)
 *     ExpressDestroyVirtualBridge @ 0x1C0021B6C (ExpressDestroyVirtualBridge.c)
 *     PciDestroyRootBus @ 0x1C002C768 (PciDestroyRootBus.c)
 *     PciIsInTransitionToState @ 0x1C004ABE0 (PciIsInTransitionToState.c)
 *     PciCommitStateTransition @ 0x1C004C58C (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C004C660 (PciBeginStateTransition.c)
 *     PciDestroyArbiters @ 0x1C0064E20 (PciDestroyArbiters.c)
 *     PciRemoveBusFromTree @ 0x1C006A028 (PciRemoveBusFromTree.c)
 *     Usb4CleanUpPoFxRelation @ 0x1C006A944 (Usb4CleanUpPoFxRelation.c)
 *     Usb4UnregisterDriverCallback @ 0x1C006AEF4 (Usb4UnregisterDriverCallback.c)
 *     BusPowerUnregisterPep @ 0x1C006AF48 (BusPowerUnregisterPep.c)
 *     PciBus_RunDownWake @ 0x1C006AFC8 (PciBus_RunDownWake.c)
 *     PciCleanupCtrlDevExt @ 0x1C006B734 (PciCleanupCtrlDevExt.c)
 *     ExpressBridgeDisconnectInterrupt @ 0x1C006DE34 (ExpressBridgeDisconnectInterrupt.c)
 *     PciFpbFdoDestroyNode @ 0x1C0072150 (PciFpbFdoDestroyNode.c)
 *     PciDestroyResourceHint @ 0x1C0079048 (PciDestroyResourceHint.c)
 *     PciThermalUnregisterDeviceInterface @ 0x1C007BA58 (PciThermalUnregisterDeviceInterface.c)
 */

NTSTATUS __fastcall PciBus_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  void *v4; // rcx
  KIRQL v6; // bl
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  KIRQL v11; // dl
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  char v16; // bl
  __int64 i; // rcx
  void (__fastcall *v18)(_QWORD, __int64); // rax
  void (__fastcall *v19)(_QWORD); // rax
  struct _IO_REMOVE_LOCK *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  _DEVICE_OBJECT *v29; // rbx
  _DEVICE_OBJECT *v30; // rcx

  v4 = *(void **)(a3 + 952);
  if ( v4 )
  {
    PciDestroyResourceHint(v4);
    *(_QWORD *)(a3 + 952) = 0LL;
  }
  if ( (*(_DWORD *)(a3 + 1200) & 1) != 0 )
    PciFpbFdoDestroyNode(a3 + 1008);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(a3 + 136) + 1256LL));
  if ( !(unsigned int)Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting() )
  {
    v7 = *(_QWORD *)(a3 + 528);
    if ( *(_QWORD *)(v7 + 8) == a3 + 528 )
    {
      v8 = *(_QWORD **)(a3 + 536);
      if ( *v8 == a3 + 528 )
      {
        *v8 = v7;
        *(_QWORD *)(v7 + 8) = v8;
        goto LABEL_9;
      }
    }
LABEL_21:
    __fastfail(3u);
  }
  if ( (*(_DWORD *)(a3 + 728) & 0x10000000) != 0 )
  {
    _InterlockedAnd64((volatile signed __int64 *)(a3 + 728), 0xFFFFFFFFEFFFFFFFuLL);
    v14 = *(_QWORD *)(a3 + 528);
    if ( *(_QWORD *)(v14 + 8) != a3 + 528 )
      goto LABEL_21;
    v15 = *(_QWORD **)(a3 + 536);
    if ( *v15 != a3 + 528 )
      goto LABEL_21;
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 32), (PVOID)0x63507757, 0x20u);
  }
LABEL_9:
  KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(a3 + 136) + 1256LL), v6);
  PciHibernateInfoUpdate(a3, 0);
  v9 = *(_QWORD *)(a3 + 144);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 992);
    if ( v10 )
    {
      if ( ((*(_DWORD *)v10 - 4) & 0xFFFFFFFD) == 0 && *(_QWORD *)(v10 + 1800) )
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
      PciBus_PowerReference(a3, 8, v12);
      PciBus_RetireChildPowerIrps(a3);
    }
    if ( !*(_DWORD *)(a3 + 640) )
      goto LABEL_31;
    v16 = 0;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
    KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (*(_DWORD *)(i + 1408) & 0x100LL) != 0 )
      {
        v16 = 1;
        break;
      }
    }
    KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
    KeLeaveCriticalRegion();
    if ( !v16 )
    {
LABEL_31:
      v18 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 912);
      if ( v18 )
      {
        LOBYTE(v13) = 1;
        v18(*(_QWORD *)(a3 + 888), v13);
      }
    }
  }
  v19 = *(void (__fastcall **)(_QWORD))(a3 + 904);
  if ( v19 )
    v19(*(_QWORD *)(a3 + 888));
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DeferredRoutine, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
  while ( 1 )
  {
    v20 = *(struct _IO_REMOVE_LOCK **)(a3 + 152);
    if ( !v20 )
      break;
    IoAcquireRemoveLockEx(v20 + 5, 0LL, File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx(v20 + 5, 0LL, 0x20u);
    PciDestroyDevice(v20);
  }
  KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DeferredRoutine, 0, 0);
  KeLeaveCriticalRegion();
  v21 = *(_QWORD *)(a3 + 960);
  if ( v21 )
  {
    ObfDereferenceObject(*(PVOID *)(v21 + 24));
    ExFreePoolWithTag(*(PVOID *)(a3 + 960), 0x42696350u);
    *(_QWORD *)(a3 + 960) = 0LL;
  }
  if ( !(unsigned __int8)PciIsInTransitionToState(a3, 2LL) )
    PciBeginStateTransition(v23, v22);
  PciCommitStateTransition(a3, 2LL);
  if ( !(unsigned int)Feature_3100787000__private_IsEnabledDeviceUsage() )
    PciRemoveBusFromTree(a3);
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, File, 1u, 0x20u);
  v24 = *(_QWORD *)(a3 + 144);
  if ( v24 )
  {
    if ( *(_QWORD *)(v24 + 992) )
    {
      ExpressBridgeDisableInterrupts();
      ExpressBridgeDisconnectInterrupt(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 992LL));
      v25 = *(_QWORD *)(*(_QWORD *)(a3 + 144) + 992LL);
      if ( *(_DWORD *)(v25 + 132) == 1 )
        WheaRemoveErrorSource(*(unsigned int *)(v25 + 180));
    }
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a3 + 1304), Executive, 0, 0, 0LL);
  if ( *(_QWORD *)(a3 + 1344) )
  {
    LOBYTE(v26) = 1;
    Usb4CleanUpPoFxRelation(a3, v26);
  }
  KeSetEvent((PRKEVENT)(a3 + 1304), 0, 0);
  KeLeaveCriticalRegion();
  if ( *(_QWORD *)(a3 + 1352) )
    Usb4UnregisterDriverCallback(a3);
  v27 = *(_QWORD *)(a3 + 144);
  if ( v27 && *(_QWORD *)(v27 + 992) )
    PciThermalUnregisterDeviceInterface();
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, 0x20u);
  if ( (unsigned int)Feature_3100787000__private_IsEnabledDeviceUsage() )
    PciRemoveBusFromTree(a3);
  BusPowerUnregisterPep(a3);
  RtlFreeUnicodeString((PUNICODE_STRING)(a3 + 1264));
  RtlFreeUnicodeString((PUNICODE_STRING)(a3 + 1288));
  PciDestroyArbiters(a3);
  v28 = *(_QWORD *)(a3 + 144);
  if ( v28 )
  {
    if ( *(_QWORD *)(v28 + 992) )
    {
      KeFlushQueuedDpcs();
      ExpressDestroyVirtualBridge(*(PVOID *)(*(_QWORD *)(a3 + 144) + 992LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 144) + 992LL) = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a3 + 144), 0x42696350u);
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
  v29 = *(_DEVICE_OBJECT **)(a3 + 272);
  IoDetachDevice(v29);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a3 + 64));
  v30 = *(_DEVICE_OBJECT **)(a3 + 264);
  *(_QWORD *)(a3 + 64) = 0LL;
  IoDeleteDevice(v30);
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt(PciControlDevice->DeviceExtension);
    IoDeleteDevice(PciControlDevice);
    PciControlDevice = 0LL;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Status = 0;
  return IofCallDriver(v29, Irp);
}
