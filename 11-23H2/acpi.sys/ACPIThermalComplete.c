/*
 * XREFs of ACPIThermalComplete
 * Callers:
 *     <none>
 * Callees:
 *     ACPIThermalLoop
 */

__int64 __fastcall ACPIThermalComplete(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  return ACPIThermalLoop(a4, 0x40000000LL);
}
