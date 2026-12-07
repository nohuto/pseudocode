/*
 * XREFs of NtGdiCreateCompatibleDC
 * Callers:
 *     <none>
 * Callees:
 *     GreCreateCompatibleDC
 */

struct HOBJ__ *__fastcall NtGdiCreateCompatibleDC(struct HOBJ__ *a1)
{
  return GreCreateCompatibleDC(a1);
}
