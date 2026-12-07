/*
 * XREFs of ACPIRootIrpRemoveDevice
 * Callers:
 *     <none>
 * Callees:
 *     ACPIInitDereferenceDeviceExtensionUnlocked
 *     ACPIInitializeKernelTableHandler
 *     ACPIInternalGetDeviceExtension
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_qsLqss
 */

__int64 __fastcall ACPIRootIrpRemoveDevice(PDEVICE_OBJECT DeviceObject, _IRP *a2)
{
  __int64 DeviceExtension; // rbx
  unsigned int MinorFunction; // ebp
  char v6; // al
  __int64 v7; // rcx
  const char *v8; // rdx
  char v9; // r10
  const char *v10; // r8
  __int64 v11; // rax
  void *v12; // rcx
  void *v13; // rcx
  KIRQL v14; // al
  _DEVICE_OBJECT *v15; // rsi

  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)DeviceObject);
  MinorFunction = a2->Tail.Overlay.CurrentStackLocation->MinorFunction;
  *(_DWORD *)(DeviceExtension + 368) = 4;
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  v6 = IofCallDriver(*(PDEVICE_OBJECT *)(DeviceExtension + 776), a2);
  v7 = *(_QWORD *)(DeviceExtension + 8);
  v8 = byte_1400753D8;
  v9 = v6;
  v10 = byte_1400753D8;
  if ( (v7 & 0x200000000000LL) != 0 )
  {
    v8 = *(const char **)(DeviceExtension + 608);
    if ( (v7 & 0x400000000000LL) != 0 )
    {
      v10 = *(const char **)(DeviceExtension + 616);
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = MinorFunction;
    if ( MinorFunction >= 0x1A )
    {
      v11 = 26LL;
    }
    WPP_RECORDER_SF_qsLqss(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      5u,
      0x17u,
      (LPGUID)&WPP_d753dfe64c333958e9359a92d36ec3d5_Traceguids,
      (char)a2,
      ACPIDispatchPnpTableNames[v11],
      v9,
      DeviceExtension,
      v8,
      v10);
  }
  if ( IoWMIRegistrationControl(DeviceObject, 2u) < 0
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0xBu,
      (LPGUID)&WPP_3ad0379a4aff33c3a6e5470e3717ea43_Traceguids);
  }
  ACPIInitializeKernelTableHandler(0, (__int64)DeviceObject->DriverObject);
  v12 = *(void **)(DeviceExtension + 672);
  if ( v12 )
  {
    ExFreePoolWithTag(v12, 0);
  }
  v13 = *(void **)(DeviceExtension + 680);
  if ( v13 )
  {
    ExFreePoolWithTag(v13, 0);
  }
  v14 = KeAcquireSpinLockRaiseToDpc(&AcpiDeviceTreeLock);
  DeviceObject->DeviceExtension = 0LL;
  v15 = *(_DEVICE_OBJECT **)(DeviceExtension + 776);
  *(_QWORD *)(DeviceExtension + 776) = 0LL;
  *(_QWORD *)(DeviceExtension + 784) = 0LL;
  *(_QWORD *)(DeviceExtension + 768) = 0LL;
  _InterlockedAnd64((volatile signed __int64 *)(DeviceExtension + 8), 0xFFFFFFFFFFFFFC00uLL);
  _InterlockedOr64((volatile signed __int64 *)(DeviceExtension + 8), 8uLL);
  _InterlockedOr64((volatile signed __int64 *)(DeviceExtension + 8), 4uLL);
  KeReleaseSpinLock(&AcpiDeviceTreeLock, v14);
  if ( (*(_BYTE *)(DeviceExtension + 8) & 0x10) != 0 )
  {
    if ( NotificationEntry )
    {
      IoUnregisterPlugPlayNotification(NotificationEntry);
      NotificationEntry = 0LL;
    }
    if ( qword_140088BF0 )
    {
      IoUnregisterPlugPlayNotification(qword_140088BF0);
      qword_140088BF0 = 0LL;
    }
  }
  ACPIInitDereferenceDeviceExtensionUnlocked(DeviceExtension);
  IoDetachDevice(v15);
  IoDeleteDevice(DeviceObject);
  return 0LL;
}
