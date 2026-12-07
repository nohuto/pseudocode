/*
 * XREFs of PciDebugDevicePowerCallbackRegister
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDebugDevicePowerCallbackRegister(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 1496) || (*(_BYTE *)(a1 + 1408) & 4) == 0 || *(_BYTE *)(a1 + 48) || !*(_BYTE *)(a1 + 51) )
  {
    return 0LL;
  }
  else
  {
    return KdRegisterPowerHandler((__int64)PciDebugDevicePowerCallback, a1);
  }
}
