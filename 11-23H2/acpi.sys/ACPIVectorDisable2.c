/*
 * XREFs of ACPIVectorDisable2
 * Callers:
 *     <none>
 * Callees:
 *     ACPIVectorDisable
 */

__int64 __fastcall ACPIVectorDisable2(__int64 a1, unsigned int *a2)
{
  return ACPIVectorDisable(*(_QWORD *)(a1 + 768), a2);
}
