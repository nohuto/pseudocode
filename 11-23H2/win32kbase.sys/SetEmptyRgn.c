/*
 * XREFs of SetEmptyRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreSetRectRgn
 */

__int64 __fastcall SetEmptyRgn(struct HOBJ__ *a1)
{
  return GreSetRectRgn(a1, gZero.LowPart, gZero.HighPart, 0, 0);
}
