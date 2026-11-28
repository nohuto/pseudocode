/*
 * XREFs of palette_formula::_anonymous_namespace_::xyzToRgb @ 0x18022249C
 * Callers:
 *     palette_formula::_anonymous_namespace_::labToRgb @ 0x180221E94 (palette_formula--_anonymous_namespace_--labToRgb.c)
 * Callees:
 *     pow @ 0x18000FF40 (pow.c)
 */

_BYTE *__fastcall palette_formula::_anonymous_namespace_::xyzToRgb(_BYTE *a1, double *a2)
{
  double v3; // xmm8_8
  double v4; // xmm12_8
  double v5; // xmm13_8
  double v6; // xmm2_8
  double v7; // xmm1_8
  double v8; // xmm6_8
  double v9; // xmm0_8
  double v10; // xmm0_8
  double v11; // xmm1_8
  double v12; // xmm8_8
  double v13; // xmm7_8

  v3 = *a2 / 100.0;
  v4 = a2[1] / 100.0;
  v5 = a2[2] / 100.0;
  v6 = v3 * 3.2406 - v4 * 1.5372 - v5 * 0.4986;
  if ( v6 <= 0.0031308 )
    v7 = fmin(1.0, v6 * 12.92);
  else
    v7 = fmin(1.0, pow(v6, 0.4166666666666667) * 1.055 - 0.055);
  v8 = 0.0;
  if ( v7 < 0.0 )
    v7 = 0.0;
  *a1 = (int)(v7 * 255.0 + 0.5);
  v9 = v4 * 1.8758 - v3 * 0.9689 + v5 * 0.0415;
  if ( v9 <= 0.0031308 )
    v10 = v9 * 12.92;
  else
    v10 = pow(v9, 0.4166666666666667) * 1.055 - 0.055;
  v11 = fmin(1.0, v10);
  if ( v11 < 0.0 )
    v11 = 0.0;
  v12 = v3 * 0.0557 - v4 * 0.204 + v5 * 1.057;
  a1[1] = (int)(v11 * 255.0 + 0.5);
  if ( v12 <= 0.0031308 )
    v13 = fmin(1.0, v12 * 12.92);
  else
    v13 = fmin(1.0, pow(v12, 0.4166666666666667) * 1.055 - 0.055);
  if ( v13 >= 0.0 )
    v8 = v13;
  a1[2] = (int)(v8 * 255.0 + 0.5);
  return a1;
}
