/*
 * XREFs of GreCreateSolidBrush
 * Callers:
 *     SetSysColor
 * Callees:
 *     hCreateSolidBrushInternal
 */

struct HOBJ__ *__fastcall GreCreateSolidBrush(int a1)
{
  return hCreateSolidBrushInternal(a1, 0, 0LL, 0);
}
