/*
 * XREFs of ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x1801E9E48
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801E6F60 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x1801E7374 (-GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     palette_formula::_anonymous_namespace_::clamp_L @ 0x1801E9D3C (palette_formula--_anonymous_namespace_--clamp_L.c)
 *     palette_formula::_anonymous_namespace_::interpolateRGB @ 0x1801EA5B4 (palette_formula--_anonymous_namespace_--interpolateRGB.c)
 *     palette_formula::_anonymous_namespace_::labToRgb @ 0x1801EA65C (palette_formula--_anonymous_namespace_--labToRgb.c)
 *     palette_formula::_anonymous_namespace_::ramp @ 0x1801EA72C (palette_formula--_anonymous_namespace_--ramp.c)
 *     palette_formula::_anonymous_namespace_::rgbToLab @ 0x1801EA8CC (palette_formula--_anonymous_namespace_--rgbToLab.c)
 *     palette_formula::_anonymous_namespace_::saturateMatch @ 0x1801EAA6C (palette_formula--_anonymous_namespace_--saturateMatch.c)
 */

__int64 __fastcall palette_formula::get_custom_L_palette_entry_from_color(palette_formula *this, __int64 a2, double a3)
{
  double v3; // xmm1_8
  __int64 result; // rax
  int v5; // ebx
  __int64 v6; // rax
  __int64 v7; // xmm0_8
  unsigned __int16 *v8; // rax
  __int64 v9; // rcx
  __int16 *v10; // r8
  __int16 *v11; // rdx
  __int64 v12; // rax
  __int16 v13; // cx
  unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int16 v17; // cx
  __int64 v18; // rax
  __int16 v19; // [rsp+28h] [rbp-39h] BYREF
  char v20; // [rsp+2Ah] [rbp-37h]
  __int16 v21; // [rsp+38h] [rbp-29h] BYREF
  char v22; // [rsp+3Ah] [rbp-27h]
  __int16 v23; // [rsp+48h] [rbp-19h] BYREF
  char v24; // [rsp+4Ah] [rbp-17h]
  _BYTE v25[4]; // [rsp+4Ch] [rbp-15h] BYREF
  double v26; // [rsp+50h] [rbp-11h] BYREF
  _QWORD v27[2]; // [rsp+58h] [rbp-9h] BYREF
  __int64 v28; // [rsp+68h] [rbp+7h]
  _BYTE v29[16]; // [rsp+70h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+80h] [rbp+1Fh]

  v26 = DOUBLE_49_721;
  result = palette_formula::_anonymous_namespace_::clamp_L((int)this, a2, &v26);
  v5 = result;
  if ( v3 != v26 )
  {
    v23 = result;
    v24 = BYTE2(result);
    v6 = palette_formula::_anonymous_namespace_::rgbToLab(v29, &v23);
    v7 = *(_QWORD *)(v6 + 16);
    v27[1] = *(_OWORD *)&_mm_unpackhi_pd(*(__m128d *)v6, *(__m128d *)v6);
    v30 = v7;
    if ( v3 < 50.0 )
    {
      v21 = v5;
      v27[0] = 0LL;
      v28 = v30;
      v22 = BYTE2(v5);
      v8 = (unsigned __int16 *)palette_formula::_anonymous_namespace_::labToRgb(v25, v27);
      v9 = *v8;
      v20 = *((_BYTE *)v8 + 2);
      v19 = v9;
      palette_formula::_anonymous_namespace_::ramp(v9);
      v10 = &v21;
      v11 = &v19;
LABEL_4:
      v12 = palette_formula::_anonymous_namespace_::interpolateRGB(v25, v11, v10);
      v13 = *(_WORD *)v12;
      LOBYTE(v12) = *(_BYTE *)(v12 + 2);
      v19 = v13;
      v20 = v12;
      return palette_formula::_anonymous_namespace_::saturateMatch(&v23, &v19);
    }
    *(double *)v27 = DOUBLE_100_0;
    v28 = v30;
    if ( v3 <= 100.0 )
    {
      v14 = (unsigned __int16 *)palette_formula::_anonymous_namespace_::labToRgb(v25, v27);
      v21 = v5;
      v22 = BYTE2(v5);
      v15 = *v14;
      v20 = *((_BYTE *)v14 + 2);
      v19 = v15;
      palette_formula::_anonymous_namespace_::ramp(v15);
      v10 = &v19;
      v11 = &v21;
      goto LABEL_4;
    }
    v21 = -1;
    v22 = -1;
    v16 = palette_formula::_anonymous_namespace_::labToRgb(v25, v27);
    v17 = *(_WORD *)v16;
    LOBYTE(v16) = *(_BYTE *)(v16 + 2);
    v19 = v17;
    v20 = v16;
    v18 = palette_formula::_anonymous_namespace_::interpolateRGB(v25, &v19, &v21);
    return (unsigned __int8)*(_WORD *)v18 | ((unsigned __int8)HIBYTE(*(_WORD *)v18) << 8) | (*(unsigned __int8 *)(v18 + 2) << 16);
  }
  return result;
}
