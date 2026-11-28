/*
 * XREFs of PciCrashdumpFunctions_PowerOn @ 0x1C0027180
 * Callers:
 *     <none>
 * Callees:
 *     PciEarlyRestoreResourcesInternal @ 0x1C0016158 (PciEarlyRestoreResourcesInternal.c)
 *     PciCrashdumpFunctions_PoFxPowerOnHierarchy @ 0x1C002711C (PciCrashdumpFunctions_PoFxPowerOnHierarchy.c)
 */

__int64 __fastcall PciCrashdumpFunctions_PowerOn(__int64 a1)
{
  __int64 result; // rax

  result = PciCrashdumpFunctions_PoFxPowerOnHierarchy(*(_QWORD **)(a1 + 144));
  if ( (int)result >= 0 )
    return PciEarlyRestoreResourcesInternal(4u, 0);
  return result;
}
