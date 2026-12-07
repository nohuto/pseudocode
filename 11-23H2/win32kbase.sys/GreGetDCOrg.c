/*
 * XREFs of GreGetDCOrg
 * Callers:
 *     <none>
 * Callees:
 *     GreGetDCPoint
 */

__int64 __fastcall GreGetDCOrg(struct HOBJ__ *a1, __int64 a2)
{
  return GreGetDCPoint(a1, 32, a2);
}
