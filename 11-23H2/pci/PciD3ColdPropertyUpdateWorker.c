/*
 * XREFs of PciD3ColdPropertyUpdateWorker @ 0x1C005B4A0
 * Callers:
 *     <none>
 * Callees:
 *     PciWnfPublishD3ColdStateChange @ 0x1C000C76C (PciWnfPublishD3ColdStateChange.c)
 *     PciGetDeviceD3ColdCapability @ 0x1C005B528 (PciGetDeviceD3ColdCapability.c)
 */

void __fastcall PciD3ColdPropertyUpdateWorker(PDEVICE_OBJECT DeviceObject, PVOID Context, __int64 a3, __int64 a4)
{
  void *DeviceExtension; // rbx
  int DeviceD3ColdCapability; // eax
  _DEVICE_OBJECT *v6; // rcx
  int Data; // [rsp+50h] [rbp+8h] BYREF

  DeviceExtension = DeviceObject->DeviceExtension;
  _InterlockedExchange((volatile __int32 *)DeviceExtension + 474, 0);
  DeviceD3ColdCapability = PciGetDeviceD3ColdCapability(DeviceExtension, Context, a3, a4);
  v6 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 16);
  Data = DeviceD3ColdCapability;
  IoSetDevicePropertyData(v6, &DEVPKEY_PciDevice_D3ColdSupport, 0, 0, 7u, 4u, &Data);
  PciWnfPublishD3ColdStateChange((__int64)DeviceExtension);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)DeviceExtension + 5, 0LL, 0x20u);
}
