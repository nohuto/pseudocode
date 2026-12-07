/*
 * XREFs of palette_formula::_anonymous_namespace_::rgbToLab
 * Callers:
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z
 *     palette_formula::_anonymous_namespace_::clamp_L
 * Callees:
 *     __security_check_cookie
 *     palette_formula::_anonymous_namespace_::rgbToXyz
 *     palette_formula::_anonymous_namespace_::xyzToLab
 */

double *__fastcall palette_formula::_anonymous_namespace_::rgbToLab(double *a1, unsigned __int8 *a2)
{
  double *v3; // rax
  __int64 v4; // xmm1_8
  double v6[3]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h] BYREF
  __int64 v8; // [rsp+48h] [rbp-20h]

  v3 = palette_formula::_anonymous_namespace_::rgbToXyz(v6, a2);
  v4 = *((_QWORD *)v3 + 2);
  v7 = *(_OWORD *)v3;
  v8 = v4;
  palette_formula::_anonymous_namespace_::xyzToLab(a1, (__int64)&v7);
  return a1;
}
