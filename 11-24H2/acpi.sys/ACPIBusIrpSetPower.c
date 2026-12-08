/*
 * XREFs of ACPIBusIrpSetPower
 * Callers:
 *     ACPICMButtonSetPower
 * Callees:
 *     ACPIBusIrpSetDevicePower
 *     ACPIBusIrpSetSystemPower
 */

__int64 __fastcall ACPIBusIrpSetPower(_DEVICE_OBJECT *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation->Control |= 1u;
  if ( CurrentStackLocation->Parameters.Create.Options )
  {
    ACPIBusIrpSetDevicePower((ULONG_PTR)a1, a2);
  }
  else
  {
    ACPIBusIrpSetSystemPower(a1, a2, (__int64)CurrentStackLocation);
  }
  return 259LL;
}
