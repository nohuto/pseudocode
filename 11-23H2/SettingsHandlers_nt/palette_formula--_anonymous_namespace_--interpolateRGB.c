/*
 * XREFs of palette_formula::_anonymous_namespace_::interpolateRGB @ 0x18018FED4
 * Callers:
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x18018F774 (-get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x18018F958 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 * Callees:
 *     <none>
 */

_BYTE *__fastcall palette_formula::_anonymous_namespace_::interpolateRGB(
        _BYTE *a1,
        unsigned __int8 *a2,
        unsigned __int8 *a3,
        double a4)
{
  *a1 = (int)((double)*a2 * (1.0 - a4) + (double)*a3 * a4 + 0.5);
  a1[1] = (int)((double)a2[1] * (1.0 - a4) + (double)a3[1] * a4 + 0.5);
  a1[2] = (int)((double)a2[2] * (1.0 - a4) + (double)a3[2] * a4 + 0.5);
  return a1;
}
