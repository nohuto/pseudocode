/*
 * XREFs of palette_formula::_anonymous_namespace_::labToRgb @ 0x1801EA65C
 * Callers:
 *     palette_formula::_anonymous_namespace_::clamp_L @ 0x1801E9D3C (palette_formula--_anonymous_namespace_--clamp_L.c)
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x1801E9E48 (-get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x1801EA038 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     _lambda_e743c1d3e222b88303a0ca89899e3970_::operator() @ 0x1801E6C04 (_lambda_e743c1d3e222b88303a0ca89899e3970_--operator().c)
 *     palette_formula::_anonymous_namespace_::xyzToRgb @ 0x1801EAC38 (palette_formula--_anonymous_namespace_--xyzToRgb.c)
 */

__int64 __fastcall palette_formula::_anonymous_namespace_::labToRgb(__int64 a1, double *a2)
{
  double v4; // xmm6_8
  __int64 v5; // rcx
  double v6; // xmm0_8
  double v7; // xmm6_8
  __int64 v8; // rcx
  double v10[3]; // [rsp+20h] [rbp-38h] BYREF

  v4 = (*a2 + 16.0) / 116.0;
  v10[0] = lambda_e743c1d3e222b88303a0ca89899e3970_::operator()(a1, a2[1] / 500.0 + v4) * 95.047;
  v6 = lambda_e743c1d3e222b88303a0ca89899e3970_::operator()(v5, v4);
  v7 = v4 - a2[2] / 200.0;
  v10[1] = v6 * 100.0;
  v10[2] = lambda_e743c1d3e222b88303a0ca89899e3970_::operator()(v8, v7) * 108.883;
  palette_formula::_anonymous_namespace_::xyzToRgb(a1, v10);
  return a1;
}
