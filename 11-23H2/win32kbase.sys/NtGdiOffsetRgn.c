/*
 * XREFs of NtGdiOffsetRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreOffsetRgn
 */

__int64 __fastcall NtGdiOffsetRgn(struct HOBJ__ *a1, LONG a2, LONG a3)
{
  return GreOffsetRgn(a1, a2, a3);
}
