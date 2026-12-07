/*
 * XREFs of ACPIVectorClear2
 * Callers:
 *     <none>
 * Callees:
 *     ACPIVectorClear
 */

__int64 __fastcall ACPIVectorClear2(__int64 a1, unsigned int *a2)
{
  return ACPIVectorClear(*(_QWORD *)(a1 + 768), a2);
}
