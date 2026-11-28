/*
 * XREFs of palette_formula::_anonymous_namespace_::rgbToHSL @ 0x180221FFC
 * Callers:
 *     palette_formula::_anonymous_namespace_::saturateMatch @ 0x1802223E4 (palette_formula--_anonymous_namespace_--saturateMatch.c)
 * Callees:
 *     <none>
 */

double *__fastcall palette_formula::_anonymous_namespace_::rgbToHSL(double *a1, unsigned __int8 *a2)
{
  double v2; // xmm4_8
  double v3; // xmm1_8
  double v4; // xmm5_8
  double v5; // xmm2_8
  double v6; // xmm3_8
  double v7; // xmm0_8
  double v8; // xmm7_8
  double v9; // xmm1_8
  double v10; // xmm3_8
  double v11; // xmm6_8
  double v12; // xmm2_8
  double v13; // xmm1_8
  double *result; // rax

  v2 = (double)*a2 / 255.0;
  v3 = (double)a2[1] / 255.0;
  v4 = (double)a2[2] / 255.0;
  if ( v2 <= v3 )
    v5 = (double)a2[1] / 255.0;
  else
    v5 = (double)*a2 / 255.0;
  if ( v5 <= v4 )
    v5 = (double)a2[2] / 255.0;
  if ( v2 > v3 )
    v6 = (double)a2[1] / 255.0;
  else
    v6 = (double)*a2 / 255.0;
  if ( v6 > v4 )
    v6 = (double)a2[2] / 255.0;
  v7 = v6 + v5;
  v8 = (v6 + v5) * 0.5;
  if ( v5 == v6 )
  {
    v9 = 0.0;
    v10 = 0.0;
  }
  else
  {
    v11 = v5 - v6;
    if ( v8 > 0.5 )
      v7 = 2.0 - v5 - v6;
    v10 = v11 / v7;
    if ( v5 == v2 )
    {
      if ( v4 <= v3 )
        v12 = 0.0;
      else
        v12 = DOUBLE_6_0;
      v9 = ((v3 - v4) / v11 + v12) / 6.0;
    }
    else
    {
      if ( v5 == v3 )
        v13 = (v4 - v2) / v11 + 2.0;
      else
        v13 = (v2 - v3) / v11 + 4.0;
      v9 = v13 / 6.0;
    }
  }
  result = a1;
  a1[2] = v8;
  *a1 = v9;
  a1[1] = v10;
  return result;
}
