/*
 * XREFs of PpmPerfQueryPhysicalCoreId
 * Callers:
 *     <none>
 * Callees:
 *     KeGetPrcb
 */

__int64 __fastcall PpmPerfQueryPhysicalCoreId(unsigned int a1)
{
  return *(unsigned int *)(KeGetPrcb(a1) + 34844);
}
