/*
 * XREFs of PciDebugDevicePowerCallbackRegister @ 0x1C004E88C
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F670 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDebugDevicePowerCallbackRegister(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 1496) || (*(_BYTE *)(a1 + 1408) & 4) == 0 || *(_BYTE *)(a1 + 48) || !*(_BYTE *)(a1 + 51) )
    return 0LL;
  else
    return KdRegisterPowerHandler(PciDebugDevicePowerCallback, a1);
}
