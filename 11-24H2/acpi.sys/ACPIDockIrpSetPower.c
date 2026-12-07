/*
 * XREFs of ACPIDockIrpSetPower
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDeviceIrpDeviceRequest
 *     ACPIDockIrpSetSystemPower
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPIDockIrpSetPower(_DEVICE_OBJECT *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 DeviceExtension; // rax
  _IO_STACK_LOCATION *v6; // rcx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation->Control |= 1u;
  if ( CurrentStackLocation->Parameters.Create.Options )
  {
    DeviceExtension = ACPIInternalGetDeviceExtension((ULONG_PTR)a1);
    v6 = a2->Tail.Overlay.CurrentStackLocation;
    a2->IoStatus.Status = 0;
    v6->Control |= 1u;
    _InterlockedIncrement((volatile signed __int32 *)(DeviceExtension + 728));
    ACPIDeviceIrpDeviceRequest(
      (ULONG_PTR)a1,
      (__int64)a2,
      (void (__fastcall *)(__int64, __int64, __int64))ACPIDeviceIrpCompleteRequest);
  }
  else
  {
    ACPIDockIrpSetSystemPower(a1, a2);
  }
  return 259LL;
}
