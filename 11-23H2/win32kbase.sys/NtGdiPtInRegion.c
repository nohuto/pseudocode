/*
 * XREFs of NtGdiPtInRegion
 * Callers:
 *     <none>
 * Callees:
 *     GrePtInRegion
 */

__int64 __fastcall NtGdiPtInRegion(struct HOBJ__ *a1, LONG a2, LONG a3)
{
  return GrePtInRegion(a1, a2, a3);
}
