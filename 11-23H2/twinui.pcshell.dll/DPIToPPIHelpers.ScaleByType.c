/*
 * XREFs of ?ScaleByType@DPIToPPIHelpers@@YAHW4ScaleType@1@HPEAUHWND__@@HW4ScaleModifier@1@@Z
 * Callers:
 *     s_DrawGlyph
 *     s_OnDrawItemHelper
 *     s_OnMeasureItem
 * Callees:
 *     ?ScaleByPPI@DPIToPPIHelpers@@YAHHPEAUHWND__@@W4ScaleModifier@1@@Z
 *     ?ScaleBySpecificDPI@DPIToPPIHelpers@@YAHHHW4ScaleModifier@1@@Z
 */

int __fastcall DPIToPPIHelpers::ScaleByType(int a1, unsigned int a2, HWND a3, int a4)
{
  if ( a1 == 1 )
  {
    return DPIToPPIHelpers::ScaleByPPI(a2, a3, 0);
  }
  else
  {
    return DPIToPPIHelpers::ScaleBySpecificDPI((HWND)a2, a4, 0);
  }
}
