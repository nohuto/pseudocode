/*
 * XREFs of palette_formula::_anonymous_namespace_::saturateMatch @ 0x1802223E4
 * Callers:
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x180221860 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     palette_formula::_anonymous_namespace_::hslToRGB @ 0x180221BB4 (palette_formula--_anonymous_namespace_--hslToRGB.c)
 *     palette_formula::_anonymous_namespace_::rgbToHSL @ 0x180221FFC (palette_formula--_anonymous_namespace_--rgbToHSL.c)
 */

__int64 __fastcall palette_formula::_anonymous_namespace_::saturateMatch(unsigned __int8 *a1)
{
  double *v1; // rax
  __m128d v2; // xmm6
  unsigned __int8 *v3; // r8
  double *v4; // rax
  double v5; // xmm6_8
  __int64 v6; // xmm0_8
  _BYTE *v7; // rax
  _BYTE v9[4]; // [rsp+24h] [rbp-54h] BYREF
  double v10[3]; // [rsp+28h] [rbp-50h] BYREF
  __m128d v11; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h]

  v1 = palette_formula::_anonymous_namespace_::rgbToHSL(v11.m128d_f64, a1);
  v2 = *(__m128d *)v1;
  v12 = *((_QWORD *)v1 + 2);
  v4 = palette_formula::_anonymous_namespace_::rgbToHSL(v10, v3);
  v5 = _mm_unpackhi_pd(v2, v2).m128d_f64[0];
  v6 = *((_QWORD *)v4 + 2);
  v11 = *(__m128d *)v4;
  v12 = v6;
  if ( v5 > _mm_unpackhi_pd(v11, v11).m128d_f64[0] )
    v11.m128d_f64[1] = v5;
  v7 = palette_formula::_anonymous_namespace_::hslToRGB(v9, v11.m128d_f64);
  return (unsigned __int8)*(_WORD *)v7 | ((unsigned __int8)HIBYTE(*(_WORD *)v7) << 8) | ((unsigned __int8)v7[2] << 16);
}
