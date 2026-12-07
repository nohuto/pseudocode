/*
 * XREFs of NtGdiSetRectRgn
 * Callers:
 *     <none>
 * Callees:
 *     GreSetRectRgn
 */

__int64 __fastcall NtGdiSetRectRgn(struct HOBJ__ *a1, LONG a2, LONG a3, LONG a4, LONG a5)
{
  return GreSetRectRgn(a1, a2, a3, a4, a5);
}
