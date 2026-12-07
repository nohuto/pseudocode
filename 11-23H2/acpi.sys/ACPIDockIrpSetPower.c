/*
 * XREFs of ACPIDockIrpSetPower
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDockIrpSetDevicePower
 *     ACPIDockIrpSetSystemPower
 */

__int64 __fastcall ACPIDockIrpSetPower(_DEVICE_OBJECT *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation->Control |= 1u;
  if ( CurrentStackLocation->Parameters.Create.Options )
  {
    ACPIDockIrpSetDevicePower((ULONG_PTR)a1, (__int64)a2);
  }
  else
  {
    ACPIDockIrpSetSystemPower(a1, a2);
  }
  return 259LL;
}
