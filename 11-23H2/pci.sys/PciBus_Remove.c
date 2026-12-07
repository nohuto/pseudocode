/*
 * XREFs of PciBus_Remove
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     BusPowerUnregisterPep
 *     ExpressBridgeDisableInterrupts
 *     ExpressBridgeDisconnectInterrupt
 *     ExpressDestroyVirtualBridge
 *     Feature_3100787000__private_IsEnabledDeviceUsage
 *     Feature_Servicing_Pci_WaitWakeReference__private_IsEnabledNoReporting
 *     PciBeginStateTransition
 *     PciBus_DisarmForWake
 *     PciBus_PowerReference
 *     PciBus_RetireChildPowerIrps
 *     PciBus_RunDownWake
 *     PciCleanupCtrlDevExt
 *     PciCommitStateTransition
 *     PciDestroyArbiters
 *     PciDestroyDevice
 *     PciDestroyResourceHint
 *     PciDestroyRootBus
 *     PciFpbFdoDestroyNode
 *     PciHibernateInfoUpdate
 *     PciIsInTransitionToState
 *     PciRemoveBusFromTree
 *     PciThermalUnregisterDeviceInterface
 *     Usb4CleanUpPoFxRelation
 *     Usb4UnregisterDriverCallback
 */

NTSTATUS __fastcall PciBus_Remove(PIRP Irp, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rcx
  KIRQL v6; // bl
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  KIRQL v11; // dl
  __int64 v12; // rdx
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  char v15; // bl
  __int64 i; // rcx
  void (__fastcall *v17)(_QWORD, __int64); // rax
  void (__fastcall *v18)(_QWORD); // rax
  _IO_REMOVE_LOCK *v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rcx
  _DWORD *v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rax
  RECORDER_LOG v28; // rdx
  RECORDER_LOG v29; // rdx
  _DEVICE_OBJECT *v30; // rbx
  _DEVICE_OBJECT *v31; // rcx

  v4 = *(_QWORD **)(a3 + 952);
  if ( v4 )
  {
    PciDestroyResourceHint(v4);
    *(_QWORD *)(a3 + 952) = 0LL;
  }
  if ( (*(_DWORD *)(a3 + 1200) & 1) != 0 )
  {
    PciFpbFdoDestroyNode(a3 + 1008);
  }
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
    v13 = *(_QWORD *)(a3 + 528);
    if ( *(_QWORD *)(v13 + 8) != a3 + 528 )
    {
      goto LABEL_21;
    }
    v14 = *(_QWORD **)(a3 + 536);
    if ( *v14 != a3 + 528 )
    {
      goto LABEL_21;
    }
    *v14 = v13;
    *(_QWORD *)(v13 + 8) = v14;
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
      {
        PciBus_DisarmForWake(a3);
      }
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
    {
      goto LABEL_31;
    }
    v15 = 0;
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
    for ( i = *(_QWORD *)(a3 + 152); i; i = *(_QWORD *)(i + 152) )
    {
      if ( (*(_DWORD *)(i + 1408) & 0x100LL) != 0 )
      {
        v15 = 1;
        break;
      }
    }
    KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
    if ( !v15 )
    {
LABEL_31:
      v17 = *(void (__fastcall **)(_QWORD, __int64))(a3 + 912);
      if ( v17 )
      {
        LOBYTE(v12) = 1;
        v17(*(_QWORD *)(a3 + 888), v12);
      }
    }
  }
  v18 = *(void (__fastcall **)(_QWORD))(a3 + 904);
  if ( v18 )
  {
    v18(*(_QWORD *)(a3 + 888));
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(a3 + 168), Executive, 0, 0, 0LL);
  while ( 1 )
  {
    v19 = *(_IO_REMOVE_LOCK **)(a3 + 152);
    if ( !v19 )
    {
      break;
    }
    IoAcquireRemoveLockEx(v19 + 5, 0LL, File, 1u, 0x20u);
    IoReleaseRemoveLockAndWaitEx(v19 + 5, 0LL, 0x20u);
    PciDestroyDevice((__int64)v19);
  }
  KeSetEvent((PRKEVENT)(a3 + 168), 0, 0);
  KeSetEvent(&PciGlobalLock, 0, 0);
  KeLeaveCriticalRegion();
  v20 = *(_QWORD *)(a3 + 960);
  if ( v20 )
  {
    ObfDereferenceObject(*(PVOID *)(v20 + 24));
    ExFreePoolWithTag(*(PVOID *)(a3 + 960), 'BicP');
    *(_QWORD *)(a3 + 960) = 0LL;
  }
  if ( !PciIsInTransitionToState(a3, 2) )
  {
    PciBeginStateTransition(v22, v21);
  }
  PciCommitStateTransition(a3, 2LL);
  if ( !(unsigned int)Feature_3100787000__private_IsEnabledDeviceUsage() )
  {
    PciRemoveBusFromTree((_QWORD *)a3);
  }
  IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, File, 1u, 0x20u);
  v23 = *(_QWORD *)(a3 + 144);
  if ( v23 )
  {
    v24 = *(_DWORD **)(v23 + 992);
    if ( v24 )
    {
      ExpressBridgeDisableInterrupts(v24);
      ExpressBridgeDisconnectInterrupt(*(_DWORD **)(*(_QWORD *)(a3 + 144) + 992LL));
      v25 = *(_QWORD *)(*(_QWORD *)(a3 + 144) + 992LL);
      if ( *(_DWORD *)(v25 + 132) == 1 )
      {
        WheaRemoveErrorSource(*(_DWORD *)(v25 + 180));
      }
    }
  }
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a3 + 1304), Executive, 0, 0, 0LL);
  if ( *(_QWORD *)(a3 + 1344) )
  {
    Usb4CleanUpPoFxRelation(a3, 1);
  }
  KeSetEvent((PRKEVENT)(a3 + 1304), 0, 0);
  KeLeaveCriticalRegion();
  if ( *(_QWORD *)(a3 + 1352) )
  {
    Usb4UnregisterDriverCallback(a3);
  }
  v26 = *(_QWORD *)(a3 + 144);
  if ( v26 && *(_QWORD *)(v26 + 992) )
  {
    PciThermalUnregisterDeviceInterface(v26);
  }
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(a3 + 32), 0LL, 0x20u);
  if ( (unsigned int)Feature_3100787000__private_IsEnabledDeviceUsage() )
  {
    PciRemoveBusFromTree((_QWORD *)a3);
  }
  BusPowerUnregisterPep(a3);
  RtlFreeUnicodeString((PUNICODE_STRING)(a3 + 1264));
  RtlFreeUnicodeString((PUNICODE_STRING)(a3 + 1288));
  PciDestroyArbiters(a3);
  v27 = *(_QWORD *)(a3 + 144);
  if ( v27 )
  {
    if ( *(_QWORD *)(v27 + 992) )
    {
      KeFlushQueuedDpcs();
      ExpressDestroyVirtualBridge(*(char **)(*(_QWORD *)(a3 + 144) + 992LL));
      *(_QWORD *)(*(_QWORD *)(a3 + 144) + 992LL) = 0LL;
    }
    ExFreePoolWithTag(*(PVOID *)(a3 + 144), 'BicP');
    *(_QWORD *)(a3 + 144) = 0LL;
  }
  else
  {
    PciDestroyRootBus(a3);
  }
  v28 = *(RECORDER_LOG *)(a3 + 864);
  if ( v28 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v28);
  }
  v29 = *(RECORDER_LOG *)(a3 + 872);
  if ( v29 )
  {
    imp_WppRecorderLogDelete(WPP_GLOBAL_Control, v29);
  }
  v30 = *(_DEVICE_OBJECT **)(a3 + 272);
  IoDetachDevice(v30);
  IoFreeWorkItem(*(PIO_WORKITEM *)(a3 + 64));
  v31 = *(_DEVICE_OBJECT **)(a3 + 264);
  *(_QWORD *)(a3 + 64) = 0LL;
  IoDeleteDevice(v31);
  if ( _InterlockedExchangeAdd(&PciCreateControlDeviceCount, 0xFFFFFFFF) == 1 )
  {
    PciCleanupCtrlDevExt((_QWORD *)PciControlDevice->DeviceExtension);
    IoDeleteDevice(PciControlDevice);
    PciControlDevice = 0LL;
  }
  ++Irp->CurrentLocation;
  ++Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Status = 0;
  return IofCallDriver(v30, Irp);
}
