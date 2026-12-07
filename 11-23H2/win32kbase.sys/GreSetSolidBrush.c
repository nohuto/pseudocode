/*
 * XREFs of GreSetSolidBrush
 * Callers:
 *     SetSysColor
 * Callees:
 *     ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 */

__int64 __fastcall GreSetSolidBrush(struct HOBJ__ *a1, int a2)
{
  return GreSetSolidBrushInternal(a1, a2, 0, 1);
}
