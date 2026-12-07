/*
 * XREFs of PciD3ColdPropertyUpdateWorker
 * Callers:
 *     <none>
 * Callees:
 *     PciGetDeviceD3ColdCapability
 *     PciWnfPublishD3ColdStateChange
 */

void __fastcall PciD3ColdPropertyUpdateWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  void *DeviceExtension; // rbx
  int DeviceD3ColdCapability; // eax
  _DEVICE_OBJECT *v4; // rcx
  int Data; // [rsp+50h] [rbp+8h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  _InterlockedExchange((volatile __int32 *)DeviceExtension + 474, 0);
  DeviceD3ColdCapability = PciGetDeviceD3ColdCapability((__int64)DeviceExtension);
  v4 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 16);
  Data = DeviceD3ColdCapability;
  IoSetDevicePropertyData(v4, &DEVPKEY_PciDevice_D3ColdSupport, 0, 0, 7u, 4u, &Data);
  PciWnfPublishD3ColdStateChange((__int64)DeviceExtension);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 5, 0LL, 0x20u);
}
