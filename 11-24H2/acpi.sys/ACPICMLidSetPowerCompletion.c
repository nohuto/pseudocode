/*
 * XREFs of ACPICMLidSetPowerCompletion
 * Callers:
 *     ACPICMLidSetPower
 * Callees:
 *     ACPIBusIrpSetSystemPower
 *     ACPIButtonEvent
 *     ACPICMButtonSetPower
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPICMLidSetPowerCompletion(__int64 a1, int a2, __int64 a3, _IRP *a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  _DEVICE_OBJECT *DeviceObject; // rsi
  __int64 DeviceExtension; // rax
  unsigned int Options; // ebp
  int v10; // r15d
  __int64 v11; // r13
  KSPIN_LOCK *v13; // rbx
  KIRQL v14; // al
  char v15; // di

  CurrentStackLocation = a4->Tail.Overlay.CurrentStackLocation;
  DeviceObject = CurrentStackLocation->DeviceObject;
  DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)DeviceObject);
  Options = CurrentStackLocation->Parameters.Create.Options;
  v10 = 0;
  CurrentStackLocation->Parameters.Create.Options = 0;
  v11 = DeviceExtension;
  if ( a2 < 0 )
  {
    return ACPIBusIrpSetSystemPower(DeviceObject, a4, (__int64)CurrentStackLocation);
  }
  v13 = (KSPIN_LOCK *)(DeviceExtension + 184);
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(DeviceExtension + 184));
  v15 = *(_BYTE *)(v11 + 192);
  *(_BYTE *)(v11 + 192) = Options != 0;
  KeReleaseSpinLock(v13, v14);
  LOBYTE(v10) = v15 != 0;
  if ( (Options != 0) != v10 )
  {
    ACPIButtonEvent((ULONG_PTR)DeviceObject, Options != 0 ? -2146697216 : 786432);
  }
  return ACPICMButtonSetPower(DeviceObject, a4);
}
