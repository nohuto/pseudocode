/*
 * XREFs of palette_formula::_anonymous_namespace_::sRGBtoLinearRGB @ 0x1801EAA1C
 * Callers:
 *     palette_formula::_anonymous_namespace_::rgbToXyz @ 0x1801EA92C (palette_formula--_anonymous_namespace_--rgbToXyz.c)
 * Callees:
 *     <none>
 */

double __fastcall palette_formula::_anonymous_namespace_::sRGBtoLinearRGB(unsigned __int8 a1)
{
  double v1; // xmm0_8

  v1 = (double)a1 / 255.0;
  if ( v1 > 0.04045 )
    return pow((v1 + 0.055) / 1.055, 2.4);
  else
    return v1 / 12.92;
}
