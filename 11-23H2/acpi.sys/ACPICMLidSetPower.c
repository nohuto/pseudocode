/*
 * XREFs of ACPICMLidSetPower
 * Callers:
 *     <none>
 * Callees:
 *     ACPICMLidSetPowerCompletion
 *     ACPIDockIrpSetDevicePower
 *     ACPIGet
 *     ACPIInternalGetDeviceExtension
 */

__int64 __fastcall ACPICMLidSetPower(ULONG_PTR a1, _IRP *a2)
{
  __int64 *DeviceExtension; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  unsigned int *p_Options; // r8
  int v7; // eax

  DeviceExtension = (__int64 *)ACPIInternalGetDeviceExtension(a1);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation->Control |= 1u;
  p_Options = &CurrentStackLocation->Parameters.Create.Options;
  if ( *p_Options == 1 )
  {
    ACPIDockIrpSetDevicePower(a1, (__int64)a2);
  }
  else
  {
    v7 = ACPIGet(
           DeviceExtension,
           1145654367,
           537133058,
           0LL,
           0,
           (__int64)ACPICMLidSetPowerCompletion,
           (__int64)a2,
           (__int64)p_Options,
           0LL);
    if ( v7 != 259 )
    {
      ACPICMLidSetPowerCompletion(0LL, v7, 0LL, a2);
    }
  }
  return 259LL;
}
