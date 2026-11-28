/*
 * XREFs of palette_formula::_anonymous_namespace_::rgbToLab @ 0x180222148
 * Callers:
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x180221860 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     pow @ 0x18000FF40 (pow.c)
 */

double *__fastcall palette_formula::_anonymous_namespace_::rgbToLab(double *a1, unsigned __int8 *a2)
{
  double v4; // xmm6_8
  double v5; // xmm6_8
  double v6; // xmm7_8
  double v7; // xmm7_8
  double v8; // xmm5_8
  double v9; // xmm5_8
  char *v10; // rdi
  __int64 v11; // rsi
  double v12; // xmm0_8
  double v13; // xmm0_8
  double *result; // rax
  double v15; // xmm1_8
  double v16; // xmm2_8
  double v17[3]; // [rsp+28h] [rbp-29h]
  double v18; // [rsp+40h] [rbp-11h]
  double v19; // [rsp+48h] [rbp-9h]
  double v20; // [rsp+50h] [rbp-1h]
  _DWORD v21[3]; // [rsp+58h] [rbp+7h] BYREF
  char v22; // [rsp+64h] [rbp+13h] BYREF

  v4 = (double)*a2 / 255.0;
  if ( v4 > 0.04045 )
    v5 = pow((v4 + 0.055) / 1.055, 2.4);
  else
    v5 = v4 / 12.92;
  v6 = (double)a2[1] / 255.0;
  if ( v6 > 0.04045 )
    v7 = pow((v6 + 0.055) / 1.055, 2.4);
  else
    v7 = v6 / 12.92;
  v8 = (double)a2[2] / 255.0;
  if ( v8 > 0.04045 )
    v9 = pow((v8 + 0.055) / 1.055, 2.4);
  else
    v9 = v8 / 12.92;
  v10 = (char *)v21;
  v21[0] = 0;
  v21[1] = 1;
  v21[2] = 2;
  v17[0] = (v5 * 0.4124 + v7 * 0.3576 + v9 * 0.1805) * 100.0;
  v17[1] = (v7 * 0.7151999999999999 + v5 * 0.2126 + v9 * 0.0722) * 100.0;
  v17[2] = (v5 * 0.0193 + v7 * 0.1192 + v9 * 0.9505) * 100.0;
  do
  {
    v11 = *(int *)v10;
    v12 = v17[v11] / dbl_1802E0570[v11];
    if ( v12 <= 0.008855999999999999 )
      v13 = v12 * 7.787 + 0.1379310344827586;
    else
      v13 = pow(v12, 0.3333333333333333);
    v10 += 4;
    *(&v18 + v11) = v13;
  }
  while ( v10 != &v22 );
  result = a1;
  v15 = (v18 - v19) * 500.0;
  v16 = (v19 - v20) * 200.0;
  *a1 = v19 * 116.0 - 16.0;
  a1[1] = v15;
  a1[2] = v16;
  return result;
}
