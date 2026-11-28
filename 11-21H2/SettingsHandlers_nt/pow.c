/*
 * XREFs of pow @ 0x18000FF40
 * Callers:
 *     ?CalculateColorLuminosity@@YANK@Z @ 0x18010A1B8 (-CalculateColorLuminosity@@YANK@Z.c)
 *     palette_formula::_anonymous_namespace_::labToRgb @ 0x180221E94 (palette_formula--_anonymous_namespace_--labToRgb.c)
 *     palette_formula::_anonymous_namespace_::rgbToLab @ 0x180222148 (palette_formula--_anonymous_namespace_--rgbToLab.c)
 *     palette_formula::_anonymous_namespace_::xyzToRgb @ 0x18022249C (palette_formula--_anonymous_namespace_--xyzToRgb.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl pow(double X, double Y)
{
  return _o_pow(X, Y);
}
