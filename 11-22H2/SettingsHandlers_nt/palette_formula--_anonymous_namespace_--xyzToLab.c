/*
 * XREFs of palette_formula::_anonymous_namespace_::xyzToLab @ 0x180190444
 * Callers:
 *     palette_formula::_anonymous_namespace_::rgbToLab @ 0x1801901EC (palette_formula--_anonymous_namespace_--rgbToLab.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     pow @ 0x18000D5F0 (pow.c)
 */

double *__fastcall palette_formula::_anonymous_namespace_::xyzToLab(double *a1, __int64 a2)
{
  char *v2; // rdi
  __int64 v5; // rsi
  double v6; // xmm0_8
  double v7; // xmm0_8
  double *result; // rax
  double v9; // xmm1_8
  double v10; // xmm2_8
  double v11; // [rsp+20h] [rbp-38h]
  double v12; // [rsp+28h] [rbp-30h]
  double v13; // [rsp+30h] [rbp-28h]
  _DWORD v14[3]; // [rsp+38h] [rbp-20h] BYREF
  char v15; // [rsp+44h] [rbp-14h] BYREF

  v14[0] = 0;
  v2 = (char *)v14;
  v14[1] = 1;
  v14[2] = 2;
  do
  {
    v5 = *(int *)v2;
    v6 = *(double *)(a2 + 8 * v5) / dbl_180305780[v5];
    if ( v6 <= 0.008855999999999999 )
      v7 = v6 * 7.787 + 0.1379310344827586;
    else
      v7 = pow(v6, 0.3333333333333333);
    v2 += 4;
    *(&v11 + v5) = v7;
  }
  while ( v2 != &v15 );
  result = a1;
  v9 = (v11 - v12) * 500.0;
  v10 = (v12 - v13) * 200.0;
  *a1 = v12 * 116.0 - 16.0;
  a1[1] = v9;
  a1[2] = v10;
  return result;
}
