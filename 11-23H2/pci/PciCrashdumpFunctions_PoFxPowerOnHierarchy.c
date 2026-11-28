/*
 * XREFs of PciCrashdumpFunctions_PoFxPowerOnHierarchy @ 0x1C002722C
 * Callers:
 *     PciCrashdumpFunctions_PoFxPowerOnHierarchy @ 0x1C002722C (PciCrashdumpFunctions_PoFxPowerOnHierarchy.c)
 *     PciCrashdumpFunctions_PowerOn @ 0x1C0027290 (PciCrashdumpFunctions_PowerOn.c)
 * Callees:
 *     PciCrashdumpFunctions_PoFxPowerOnHierarchy @ 0x1C002722C (PciCrashdumpFunctions_PoFxPowerOnHierarchy.c)
 */

__int64 __fastcall PciCrashdumpFunctions_PoFxPowerOnHierarchy(_QWORD *a1)
{
  __int64 result; // rax

  if ( !a1[106] )
    return 3221225473LL;
  if ( !a1[18] )
    return PoFxPowerOnCrashdumpDevice(a1[106], 0LL);
  if ( !a1[13] )
    return PoFxPowerOnCrashdumpDevice(a1[106], 0LL);
  result = PciCrashdumpFunctions_PoFxPowerOnHierarchy();
  if ( (int)result >= 0 )
    return PoFxPowerOnCrashdumpDevice(a1[106], 0LL);
  return result;
}
