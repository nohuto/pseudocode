/*
 * XREFs of PciMaximumBusNumbersToCapture @ 0x1C000C2C0
 * Callers:
 *     PciConfigureBusNumbers @ 0x1C0059204 (PciConfigureBusNumbers.c)
 * Callees:
 *     <none>
 */

char __fastcall PciMaximumBusNumbersToCapture(__int64 a1)
{
  _WORD *v1; // rdx
  __int16 v2; // ax
  __int16 v3; // ax

  v1 = *(_WORD **)(a1 + 200);
  if ( v1 && v1[204] && (v3 = v1[209]) != 0 )
    return (unsigned __int16)(v1[206] + v1[207] * (v3 - 1)) >> 8;
  else
    LOBYTE(v2) = 0;
  return v2;
}
