/*
 * XREFs of ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x1801EA038
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z @ 0x1801E6F60 (-GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z.c)
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ @ 0x1801E7374 (-GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ.c)
 *     ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z @ 0x1801E7D88 (-GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z.c)
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z @ 0x1802A2EF0 (-GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     palette_formula::_anonymous_namespace_::interpolateRGB @ 0x1801EA5B4 (palette_formula--_anonymous_namespace_--interpolateRGB.c)
 *     palette_formula::_anonymous_namespace_::labToRgb @ 0x1801EA65C (palette_formula--_anonymous_namespace_--labToRgb.c)
 *     palette_formula::_anonymous_namespace_::rgbToLab @ 0x1801EA8CC (palette_formula--_anonymous_namespace_--rgbToLab.c)
 *     palette_formula::_anonymous_namespace_::saturateMatch @ 0x1801EAA6C (palette_formula--_anonymous_namespace_--saturateMatch.c)
 */

_DWORD *__fastcall palette_formula::get_palette_from_color(_DWORD *a1, int a2)
{
  __int64 v2; // rax
  __int128 v3; // xmm1
  __int64 v4; // xmm0_8
  bool v5; // cc
  __int64 v6; // rax
  __int64 v7; // xmm7_8
  __int16 *v8; // rsi
  __int64 v9; // xmm6_8
  int v10; // r14d
  __int64 v11; // rax
  __int16 v12; // r12
  char v13; // r13
  __int64 v14; // rax
  __int16 v15; // bx
  char v16; // di
  __int64 v17; // rax
  __int16 v18; // cx
  int v19; // eax
  int v20; // r15d
  __int64 v21; // rax
  __int16 v22; // cx
  int v23; // eax
  int v24; // r14d
  __int16 v25; // di
  __int64 v26; // rax
  __int16 v27; // cx
  int v28; // eax
  __int64 v29; // rax
  __int16 v30; // cx
  int v31; // eax
  int v32; // edi
  __int64 v33; // rax
  __int16 v34; // cx
  int v35; // eax
  int v36; // ebx
  __int64 v37; // rax
  __int16 v38; // cx
  _DWORD *v39; // rdx
  int v40; // ecx
  int v41; // eax
  _DWORD *result; // rax
  __int16 v43; // [rsp+28h] [rbp-59h] BYREF
  char v44; // [rsp+2Ah] [rbp-57h]
  __int16 v45; // [rsp+38h] [rbp-49h] BYREF
  char v46; // [rsp+3Ah] [rbp-47h]
  __int16 v47; // [rsp+48h] [rbp-39h] BYREF
  char v48; // [rsp+4Ah] [rbp-37h]
  char v49; // [rsp+4Ch] [rbp-35h]
  __int16 v50; // [rsp+4Eh] [rbp-33h]
  _BYTE v51[4]; // [rsp+50h] [rbp-31h] BYREF
  int v52; // [rsp+54h] [rbp-2Dh]
  _DWORD *v53; // [rsp+58h] [rbp-29h]
  double v54; // [rsp+60h] [rbp-21h] BYREF
  __int64 v55; // [rsp+68h] [rbp-19h]
  __int64 v56; // [rsp+70h] [rbp-11h]
  __int128 v57; // [rsp+78h] [rbp-9h] BYREF
  __int64 v58; // [rsp+88h] [rbp+7h]

  v47 = a2;
  v48 = BYTE2(a2);
  v53 = a1;
  v2 = palette_formula::_anonymous_namespace_::rgbToLab(&v54, &v47);
  v3 = *(_OWORD *)v2;
  v4 = *(_QWORD *)(v2 + 16);
  v5 = *(double *)v2 >= 49.0;
  v57 = *(_OWORD *)v2;
  v58 = v4;
  if ( v5 )
  {
    if ( *(double *)&v3 > 50.0 )
      *(double *)&v57 = DOUBLE_50_0;
  }
  else
  {
    *(double *)&v57 = DOUBLE_49_0;
  }
  v6 = palette_formula::_anonymous_namespace_::labToRgb(v51, &v57);
  v7 = *((_QWORD *)&v57 + 1);
  v8 = (__int16 *)v6;
  v9 = v58;
  v54 = 0.0;
  v10 = *(unsigned __int8 *)(v6 + 2);
  v47 = *(_WORD *)v6;
  v50 = v47;
  v55 = *((_QWORD *)&v57 + 1);
  v52 = (unsigned __int8)v47 | (v10 << 16) | (HIBYTE(v47) << 8);
  v56 = v58;
  v49 = v10;
  v48 = v10;
  v11 = palette_formula::_anonymous_namespace_::labToRgb(&v43, &v54);
  v54 = DOUBLE_100_0;
  v55 = v7;
  v12 = *(_WORD *)v11;
  v13 = *(_BYTE *)(v11 + 2);
  v56 = v9;
  v14 = palette_formula::_anonymous_namespace_::labToRgb(&v43, &v54);
  v15 = *(_WORD *)v14;
  v16 = *(_BYTE *)(v14 + 2);
  v43 = *v8;
  v45 = v15;
  v46 = v16;
  v44 = v10;
  v17 = palette_formula::_anonymous_namespace_::interpolateRGB(v51, &v43, &v45);
  v18 = *(_WORD *)v17;
  LOBYTE(v17) = *(_BYTE *)(v17 + 2);
  v43 = v18;
  v44 = v17;
  palette_formula::_anonymous_namespace_::saturateMatch(&v47, &v43);
  v20 = v19;
  v43 = v15;
  v45 = v50;
  v44 = v16;
  v46 = v10;
  v21 = palette_formula::_anonymous_namespace_::interpolateRGB(v51, &v45, &v43);
  v22 = *(_WORD *)v21;
  LOBYTE(v21) = *(_BYTE *)(v21 + 2);
  v43 = v22;
  v44 = v21;
  palette_formula::_anonymous_namespace_::saturateMatch(&v47, &v43);
  v24 = v23;
  v43 = v15;
  LOBYTE(v15) = v49;
  v44 = v16;
  v25 = v50;
  v45 = v50;
  v46 = v49;
  v26 = palette_formula::_anonymous_namespace_::interpolateRGB(v51, &v45, &v43);
  v27 = *(_WORD *)v26;
  LOBYTE(v26) = *(_BYTE *)(v26 + 2);
  v43 = v27;
  v44 = v26;
  palette_formula::_anonymous_namespace_::saturateMatch(&v47, &v43);
  v43 = v25;
  v44 = v15;
  LODWORD(v8) = v28;
  v45 = v12;
  v46 = v13;
  v29 = palette_formula::_anonymous_namespace_::interpolateRGB(v51, &v45, &v43);
  v30 = *(_WORD *)v29;
  LOBYTE(v29) = *(_BYTE *)(v29 + 2);
  v43 = v30;
  v44 = v29;
  palette_formula::_anonymous_namespace_::saturateMatch(&v47, &v43);
  v32 = v31;
  v44 = v15;
  v43 = v50;
  v45 = v12;
  v46 = v13;
  v33 = palette_formula::_anonymous_namespace_::interpolateRGB(v51, &v45, &v43);
  v34 = *(_WORD *)v33;
  LOBYTE(v33) = *(_BYTE *)(v33 + 2);
  v43 = v34;
  v44 = v33;
  palette_formula::_anonymous_namespace_::saturateMatch(&v47, &v43);
  v36 = v35;
  v45 = v12;
  v43 = v50;
  v44 = v49;
  v46 = v13;
  v37 = palette_formula::_anonymous_namespace_::interpolateRGB(v51, &v45, &v43);
  v38 = *(_WORD *)v37;
  LOBYTE(v37) = *(_BYTE *)(v37 + 2);
  v43 = v38;
  v44 = v37;
  palette_formula::_anonymous_namespace_::saturateMatch(&v47, &v43);
  v39 = v53;
  v40 = v52;
  v53[6] = v41;
  result = v39;
  *v39 = v20;
  v39[1] = v24;
  v39[2] = (_DWORD)v8;
  v39[3] = v40;
  v39[4] = v32;
  v39[5] = v36;
  return result;
}
