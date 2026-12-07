/*
 * XREFs of ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ
 * Callees:
 *     __security_check_cookie
 *     palette_formula::_anonymous_namespace_::clamp_L
 *     palette_formula::_anonymous_namespace_::interpolateRGB
 *     palette_formula::_anonymous_namespace_::labToRgb
 *     palette_formula::_anonymous_namespace_::ramp
 *     palette_formula::_anonymous_namespace_::rgbToLab
 *     palette_formula::_anonymous_namespace_::saturateMatch
 */

__int64 __fastcall palette_formula::get_custom_L_palette_entry_from_color(palette_formula *this, __int64 a2, double a3)
{
  double v3; // xmm1_8
  double v4; // xmm6_8
  __int64 result; // rax
  int v6; // ebx
  double *v7; // rax
  __int64 v8; // xmm1_8
  _BYTE *v9; // rax
  __int16 v10; // cx
  double v11; // xmm0_8
  unsigned __int8 *v12; // r8
  unsigned __int8 *v13; // rdx
  _BYTE *v14; // rax
  __int16 v15; // cx
  _BYTE *v16; // rax
  __int16 v17; // cx
  _BYTE *v18; // rax
  __int16 v19; // cx
  _BYTE *v20; // rax
  __int16 v21; // [rsp+28h] [rbp-39h] BYREF
  char v22; // [rsp+2Ah] [rbp-37h]
  __int16 v23; // [rsp+38h] [rbp-29h] BYREF
  char v24; // [rsp+3Ah] [rbp-27h]
  __int16 v25; // [rsp+48h] [rbp-19h] BYREF
  char v26; // [rsp+4Ah] [rbp-17h]
  _BYTE v27[4]; // [rsp+4Ch] [rbp-15h] BYREF
  double v28; // [rsp+50h] [rbp-11h] BYREF
  double v29; // [rsp+58h] [rbp-9h] BYREF
  __int128 v30; // [rsp+60h] [rbp-1h]
  _BYTE v31[24]; // [rsp+70h] [rbp+Fh]

  v28 = DOUBLE_49_721;
  v4 = v3;
  result = palette_formula::_anonymous_namespace_::clamp_L((int)this, a2, &v28);
  v6 = result;
  if ( v3 != v28 )
  {
    v25 = result;
    v26 = BYTE2(result);
    v7 = palette_formula::_anonymous_namespace_::rgbToLab(&v29, (unsigned __int8 *)&v25);
    v8 = *((_QWORD *)v7 + 2);
    *(_OWORD *)v31 = *(_OWORD *)v7;
    *(_QWORD *)&v31[16] = v8;
    if ( v4 < 50.0 )
    {
      v23 = v6;
      v30 = *(_OWORD *)&v31[8];
      v24 = BYTE2(v6);
      v29 = 0.0;
      v9 = palette_formula::_anonymous_namespace_::labToRgb(v27, &v29);
      v10 = *(_WORD *)v9;
      v22 = v9[2];
      v21 = v10;
      v11 = palette_formula::_anonymous_namespace_::ramp(v4);
      v12 = (unsigned __int8 *)&v23;
      v13 = (unsigned __int8 *)&v21;
LABEL_4:
      v14 = palette_formula::_anonymous_namespace_::interpolateRGB(v27, v13, v12, v11);
      v15 = *(_WORD *)v14;
      LOBYTE(v14) = v14[2];
      v21 = v15;
      v22 = (char)v14;
      return palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v25, (__int64)&v21);
    }
    v29 = DOUBLE_100_0;
    v30 = *(_OWORD *)&v31[8];
    if ( v4 <= 100.0 )
    {
      v16 = palette_formula::_anonymous_namespace_::labToRgb(v27, &v29);
      v23 = v6;
      v24 = BYTE2(v6);
      v17 = *(_WORD *)v16;
      v22 = v16[2];
      v21 = v17;
      v11 = palette_formula::_anonymous_namespace_::ramp(v4);
      v12 = (unsigned __int8 *)&v21;
      v13 = (unsigned __int8 *)&v23;
      goto LABEL_4;
    }
    v23 = -1;
    v24 = -1;
    v18 = palette_formula::_anonymous_namespace_::labToRgb(v27, &v29);
    v19 = *(_WORD *)v18;
    LOBYTE(v18) = v18[2];
    v21 = v19;
    v22 = (char)v18;
    v20 = palette_formula::_anonymous_namespace_::interpolateRGB(
            v27,
            (unsigned __int8 *)&v21,
            (unsigned __int8 *)&v23,
            (v4 - 100.0) / 25.0);
    return (unsigned __int8)*(_WORD *)v20 | ((unsigned __int8)HIBYTE(*(_WORD *)v20) << 8) | ((unsigned __int8)v20[2] << 16);
  }
  return result;
}
