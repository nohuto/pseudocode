/*
 * XREFs of ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x18018F774
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x18018C7D8 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x18018CC30 (-GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     palette_formula::_anonymous_namespace_::clamp_L @ 0x18018F614 (palette_formula--_anonymous_namespace_--clamp_L.c)
 *     palette_formula::_anonymous_namespace_::interpolateRGB @ 0x18018FED4 (palette_formula--_anonymous_namespace_--interpolateRGB.c)
 *     palette_formula::_anonymous_namespace_::labToRgb @ 0x18018FF7C (palette_formula--_anonymous_namespace_--labToRgb.c)
 *     palette_formula::_anonymous_namespace_::ramp @ 0x18019004C (palette_formula--_anonymous_namespace_--ramp.c)
 *     palette_formula::_anonymous_namespace_::rgbToLab @ 0x1801901EC (palette_formula--_anonymous_namespace_--rgbToLab.c)
 *     palette_formula::_anonymous_namespace_::saturateMatch @ 0x18019038C (palette_formula--_anonymous_namespace_--saturateMatch.c)
 */

__int64 __fastcall palette_formula::get_custom_L_palette_entry_from_color(palette_formula *this, __int64 a2, double a3)
{
  double v3; // xmm1_8
  double v4; // xmm6_8
  __int64 result; // rax
  int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // xmm1_8
  unsigned __int16 *v9; // rax
  __int64 v10; // rcx
  __int16 *v11; // r8
  __int16 *v12; // rdx
  __int64 v13; // rax
  __int16 v14; // cx
  unsigned __int16 *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  __int16 v18; // cx
  __int64 v19; // rax
  __int16 v20; // [rsp+28h] [rbp-39h] BYREF
  char v21; // [rsp+2Ah] [rbp-37h]
  __int16 v22; // [rsp+38h] [rbp-29h] BYREF
  char v23; // [rsp+3Ah] [rbp-27h]
  __int16 v24; // [rsp+48h] [rbp-19h] BYREF
  char v25; // [rsp+4Ah] [rbp-17h]
  _BYTE v26[4]; // [rsp+4Ch] [rbp-15h] BYREF
  double v27; // [rsp+50h] [rbp-11h] BYREF
  double v28; // [rsp+58h] [rbp-9h] BYREF
  __int128 v29; // [rsp+60h] [rbp-1h]
  _BYTE v30[24]; // [rsp+70h] [rbp+Fh]

  v27 = DOUBLE_49_721;
  v4 = v3;
  result = palette_formula::_anonymous_namespace_::clamp_L((int)this, a2, &v27);
  v6 = result;
  if ( v3 != v27 )
  {
    v24 = result;
    v25 = BYTE2(result);
    v7 = palette_formula::_anonymous_namespace_::rgbToLab(&v28, &v24);
    v8 = *(_QWORD *)(v7 + 16);
    *(_OWORD *)v30 = *(_OWORD *)v7;
    *(_QWORD *)&v30[16] = v8;
    if ( v4 < 50.0 )
    {
      v22 = v6;
      v29 = *(_OWORD *)&v30[8];
      v23 = BYTE2(v6);
      v28 = 0.0;
      v9 = (unsigned __int16 *)palette_formula::_anonymous_namespace_::labToRgb(v26, &v28);
      v10 = *v9;
      v21 = *((_BYTE *)v9 + 2);
      v20 = v10;
      palette_formula::_anonymous_namespace_::ramp(v10);
      v11 = &v22;
      v12 = &v20;
LABEL_4:
      v13 = palette_formula::_anonymous_namespace_::interpolateRGB(v26, v12, v11);
      v14 = *(_WORD *)v13;
      LOBYTE(v13) = *(_BYTE *)(v13 + 2);
      v20 = v14;
      v21 = v13;
      return palette_formula::_anonymous_namespace_::saturateMatch(&v24, &v20);
    }
    v28 = DOUBLE_100_0;
    v29 = *(_OWORD *)&v30[8];
    if ( v4 <= 100.0 )
    {
      v15 = (unsigned __int16 *)palette_formula::_anonymous_namespace_::labToRgb(v26, &v28);
      v22 = v6;
      v23 = BYTE2(v6);
      v16 = *v15;
      v21 = *((_BYTE *)v15 + 2);
      v20 = v16;
      palette_formula::_anonymous_namespace_::ramp(v16);
      v11 = &v20;
      v12 = &v22;
      goto LABEL_4;
    }
    v22 = -1;
    v23 = -1;
    v17 = palette_formula::_anonymous_namespace_::labToRgb(v26, &v28);
    v18 = *(_WORD *)v17;
    LOBYTE(v17) = *(_BYTE *)(v17 + 2);
    v20 = v18;
    v21 = v17;
    v19 = palette_formula::_anonymous_namespace_::interpolateRGB(v26, &v20, &v22);
    return (unsigned __int8)*(_WORD *)v19 | ((unsigned __int8)HIBYTE(*(_WORD *)v19) << 8) | (*(unsigned __int8 *)(v19 + 2) << 16);
  }
  return result;
}
