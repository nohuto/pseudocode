/*
 * XREFs of _lambda_b84263678cdce2ac37202377367c9382_::operator() @ 0x1801E6BA8
 * Callers:
 *     palette_formula::_anonymous_namespace_::xyzToRgb @ 0x1801EAC38 (palette_formula--_anonymous_namespace_--xyzToRgb.c)
 * Callees:
 *     pow @ 0x18005EB80 (pow.c)
 */

__m128 __fastcall lambda_b84263678cdce2ac37202377367c9382_::operator()(__int64 a1, double a2)
{
  double v2; // xmm0_8
  __int128 v3; // xmm1
  __m128 result; // xmm0

  if ( a2 <= 0.0031308 )
    v2 = a2 * 12.92;
  else
    v2 = pow(a2, 0.4166666666666667) * 1.055 - 0.055;
  v3 = *(unsigned __int64 *)&DOUBLE_1_0;
  *(double *)&v3 = fmin(1.0, v2);
  result = 0LL;
  if ( *(double *)&v3 >= 0.0 )
    return (__m128)v3;
  return result;
}
