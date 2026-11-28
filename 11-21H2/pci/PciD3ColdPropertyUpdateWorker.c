/*
 * XREFs of PciD3ColdPropertyUpdateWorker @ 0x1C00488E0
 * Callers:
 *     <none>
 * Callees:
 *     PciWnfPublishD3ColdStateChange @ 0x1C0001E18 (PciWnfPublishD3ColdStateChange.c)
 *     PciGetDeviceD3ColdCapability @ 0x1C0048968 (PciGetDeviceD3ColdCapability.c)
 */

void __fastcall PciD3ColdPropertyUpdateWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  void *DeviceExtension; // rbx
  int DeviceD3ColdCapability; // eax
  _DEVICE_OBJECT *v4; // rcx
  int Data; // [rsp+50h] [rbp+8h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  _InterlockedExchange((volatile __int32 *)DeviceExtension + 474, 0);
  DeviceD3ColdCapability = PciGetDeviceD3ColdCapability(DeviceExtension, Context);
  v4 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 16);
  Data = DeviceD3ColdCapability;
  IoSetDevicePropertyData(v4, &DEVPKEY_PciDevice_D3ColdSupport, 0, 0, 7u, 4u, &Data);
  PciWnfPublishD3ColdStateChange((__int64)DeviceExtension);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 5, 0LL, 0x20u);
}
