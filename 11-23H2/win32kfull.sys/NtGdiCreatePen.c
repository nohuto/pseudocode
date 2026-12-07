/*
 * XREFs of NtGdiCreatePen
 * Callers:
 *     <none>
 * Callees:
 *     GreCreatePen
 */

__int64 __fastcall NtGdiCreatePen(unsigned int a1, int a2, unsigned int a3, __int64 a4)
{
  return GreCreatePen(a1, a2, a3, a4);
}
