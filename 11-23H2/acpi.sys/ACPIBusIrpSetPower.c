/*
 * XREFs of ACPIBusIrpSetPower
 * Callers:
 *     ACPICMButtonSetPower
 * Callees:
 *     ACPIBusIrpSetSystemPower
 *     ACPIDockIrpSetDevicePower
 */

__int64 __fastcall ACPIBusIrpSetPower(_DEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 CurrentStackLocation; // r8

  CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
  *(_BYTE *)(CurrentStackLocation + 3) |= 1u;
  if ( *(_DWORD *)(CurrentStackLocation + 16) )
  {
    ACPIDockIrpSetDevicePower((ULONG_PTR)a1, (__int64)a2);
  }
  else
  {
    ACPIBusIrpSetSystemPower(a1, a2, CurrentStackLocation);
  }
  return 259LL;
}
