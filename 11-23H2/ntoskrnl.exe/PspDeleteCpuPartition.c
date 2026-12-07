/*
 * XREFs of PspDeleteCpuPartition
 * Callers:
 *     <none>
 * Callees:
 *     KeDeleteCpuPartition
 */

__int64 __fastcall PspDeleteCpuPartition(unsigned __int16 *a1)
{
  return KeDeleteCpuPartition(a1);
}
