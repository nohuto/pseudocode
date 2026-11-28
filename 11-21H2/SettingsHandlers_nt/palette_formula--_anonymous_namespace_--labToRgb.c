/*
 * XREFs of palette_formula::_anonymous_namespace_::labToRgb @ 0x180221E94
 * Callers:
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x180221860 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     pow @ 0x18000FF40 (pow.c)
 *     palette_formula::_anonymous_namespace_::xyzToRgb @ 0x18022249C (palette_formula--_anonymous_namespace_--xyzToRgb.c)
 */

__int64 __fastcall palette_formula::_anonymous_namespace_::labToRgb(__int64 a1, double *a2)
{
  double v4; // xmm6_8
  double v5; // xmm7_8
  double v6; // xmm7_8
  double v7; // xmm8_8
  double v8; // xmm6_8
  double v9; // xmm6_8
  double v11[3]; // [rsp+20h] [rbp-58h] BYREF

  v4 = (*a2 + 16.0) / 116.0;
  v5 = a2[1] / 500.0 + v4;
  if ( v5 <= 0.2068965517241379 )
    v6 = (v5 - 0.1379310344827586) * 0.1284185493460167;
  else
    v6 = pow(v5, 3.0);
  if ( v4 <= 0.2068965517241379 )
    v7 = (v4 - 0.1379310344827586) * 0.1284185493460167;
  else
    v7 = pow(v4, 3.0);
  v8 = v4 - a2[2] / 200.0;
  if ( v8 <= 0.2068965517241379 )
    v9 = (v8 - 0.1379310344827586) * 0.1284185493460167;
  else
    v9 = pow(v8, 3.0);
  v11[0] = v6 * 95.047;
  v11[1] = v7 * 100.0;
  v11[2] = v9 * 108.883;
  palette_formula::_anonymous_namespace_::xyzToRgb(a1, v11);
  return a1;
}
