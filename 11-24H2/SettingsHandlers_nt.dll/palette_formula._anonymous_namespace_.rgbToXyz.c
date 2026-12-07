/*
 * XREFs of palette_formula::_anonymous_namespace_::rgbToXyz
 * Callers:
 *     palette_formula::_anonymous_namespace_::rgbToLab
 * Callees:
 *     palette_formula::_anonymous_namespace_::sRGBtoLinearRGB
 */

double *__fastcall palette_formula::_anonymous_namespace_::rgbToXyz(double *a1, unsigned __int8 *a2)
{
  double v4; // xmm7_8
  double v5; // xmm6_8
  double v6; // xmm0_8
  double *result; // rax

  v4 = palette_formula::_anonymous_namespace_::sRGBtoLinearRGB(*a2);
  v5 = palette_formula::_anonymous_namespace_::sRGBtoLinearRGB(a2[1]);
  v6 = palette_formula::_anonymous_namespace_::sRGBtoLinearRGB(a2[2]);
  result = a1;
  *a1 = (v4 * 0.4124 + v5 * 0.3576 + v6 * 0.1805) * 100.0;
  a1[1] = (v5 * 0.7151999999999999 + v4 * 0.2126 + v6 * 0.0722) * 100.0;
  a1[2] = (v4 * 0.0193 + v5 * 0.1192 + v6 * 0.9505) * 100.0;
  return result;
}
