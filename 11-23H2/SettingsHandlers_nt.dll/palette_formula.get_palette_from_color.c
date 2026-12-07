/*
 * XREFs of ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z
 * Callers:
 *     ?GenerateAccentColors@Personalization@SystemSettings@@YAXAEBVTouchKeyboardThemeItemModel@12@@Z
 *     ?GenerateCustomThemeAccentColors@Personalization@SystemSettings@@YAXXZ
 *     ?GetAccentVariants@AccentColors@@SAXKMMM_NQEAK@Z
 *     ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z
 * Callees:
 *     __security_check_cookie
 *     palette_formula::_anonymous_namespace_::interpolateRGB
 *     palette_formula::_anonymous_namespace_::labToRgb
 *     palette_formula::_anonymous_namespace_::rgbToLab
 *     palette_formula::_anonymous_namespace_::saturateMatch
 */

_DWORD *__fastcall palette_formula::get_palette_from_color(_DWORD *a1, int a2)
{
  double *v2; // rax
  __int128 v3; // xmm1
  __int64 v4; // xmm0_8
  bool v5; // cc
  __int16 *v6; // rax
  __int64 v7; // xmm7_8
  __int64 v8; // xmm6_8
  __int16 *v9; // rsi
  int v10; // r14d
  _BYTE *v11; // rax
  __int16 v12; // r12
  char v13; // r13
  _BYTE *v14; // rax
  __int16 v15; // bx
  char v16; // di
  _BYTE *v17; // rax
  __int16 v18; // cx
  int v19; // r15d
  _BYTE *v20; // rax
  __int16 v21; // cx
  int v22; // r14d
  __int16 v23; // di
  _BYTE *v24; // rax
  __int16 v25; // cx
  int v26; // eax
  _BYTE *v27; // rax
  __int16 v28; // cx
  int v29; // edi
  _BYTE *v30; // rax
  __int16 v31; // cx
  int v32; // ebx
  _BYTE *v33; // rax
  __int16 v34; // cx
  int v35; // eax
  _DWORD *v36; // rdx
  int v37; // ecx
  _DWORD *result; // rax
  __int16 v39; // [rsp+28h] [rbp-59h] BYREF
  char v40; // [rsp+2Ah] [rbp-57h]
  __int16 v41; // [rsp+38h] [rbp-49h] BYREF
  char v42; // [rsp+3Ah] [rbp-47h]
  __int16 v43; // [rsp+48h] [rbp-39h] BYREF
  char v44; // [rsp+4Ah] [rbp-37h]
  char v45; // [rsp+4Ch] [rbp-35h]
  __int16 v46; // [rsp+4Eh] [rbp-33h]
  _BYTE v47[4]; // [rsp+50h] [rbp-31h] BYREF
  int v48; // [rsp+54h] [rbp-2Dh]
  _DWORD *v49; // [rsp+58h] [rbp-29h]
  double v50; // [rsp+60h] [rbp-21h] BYREF
  __int64 v51; // [rsp+68h] [rbp-19h]
  __int64 v52; // [rsp+70h] [rbp-11h]
  __int128 v53; // [rsp+78h] [rbp-9h] BYREF
  __int64 v54; // [rsp+88h] [rbp+7h]

  v43 = a2;
  v44 = BYTE2(a2);
  v49 = a1;
  v2 = palette_formula::_anonymous_namespace_::rgbToLab(&v50, (unsigned __int8 *)&v43);
  v3 = *(_OWORD *)v2;
  v4 = *((_QWORD *)v2 + 2);
  v5 = *v2 >= 49.0;
  v53 = *(_OWORD *)v2;
  v54 = v4;
  if ( v5 )
  {
    if ( *(double *)&v3 > 50.0 )
    {
      *(double *)&v53 = DOUBLE_50_0;
    }
  }
  else
  {
    *(double *)&v53 = DOUBLE_49_0;
  }
  v6 = (__int16 *)palette_formula::_anonymous_namespace_::labToRgb(v47, (double *)&v53);
  v7 = *((_QWORD *)&v53 + 1);
  v8 = v54;
  v9 = v6;
  v51 = *((_QWORD *)&v53 + 1);
  v43 = *v6;
  v10 = *((unsigned __int8 *)v6 + 2);
  v46 = v43;
  v50 = 0.0;
  v52 = v54;
  v48 = (unsigned __int8)v43 | (v10 << 16) | (HIBYTE(v43) << 8);
  v45 = v10;
  v44 = v10;
  v11 = palette_formula::_anonymous_namespace_::labToRgb(&v39, &v50);
  v50 = DOUBLE_100_0;
  v51 = v7;
  v12 = *(_WORD *)v11;
  v13 = v11[2];
  v52 = v8;
  v14 = palette_formula::_anonymous_namespace_::labToRgb(&v39, &v50);
  v15 = *(_WORD *)v14;
  v16 = v14[2];
  v39 = *v9;
  v41 = v15;
  v42 = v16;
  v40 = v10;
  v17 = palette_formula::_anonymous_namespace_::interpolateRGB(
          v47,
          (unsigned __int8 *)&v39,
          (unsigned __int8 *)&v41,
          0.82);
  v18 = *(_WORD *)v17;
  LOBYTE(v17) = v17[2];
  v39 = v18;
  v40 = (char)v17;
  v19 = palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v43, (__int64)&v39);
  v39 = v15;
  v41 = v46;
  v40 = v16;
  v42 = v10;
  v20 = palette_formula::_anonymous_namespace_::interpolateRGB(
          v47,
          (unsigned __int8 *)&v41,
          (unsigned __int8 *)&v39,
          0.58);
  v21 = *(_WORD *)v20;
  LOBYTE(v20) = v20[2];
  v39 = v21;
  v40 = (char)v20;
  v22 = palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v43, (__int64)&v39);
  v39 = v15;
  LOBYTE(v15) = v45;
  v40 = v16;
  v23 = v46;
  v41 = v46;
  v42 = v45;
  v24 = palette_formula::_anonymous_namespace_::interpolateRGB(
          v47,
          (unsigned __int8 *)&v41,
          (unsigned __int8 *)&v39,
          0.16);
  v25 = *(_WORD *)v24;
  LOBYTE(v24) = v24[2];
  v39 = v25;
  v40 = (char)v24;
  v26 = palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v43, (__int64)&v39);
  v39 = v23;
  v40 = v15;
  LODWORD(v9) = v26;
  v41 = v12;
  v42 = v13;
  v27 = palette_formula::_anonymous_namespace_::interpolateRGB(
          v47,
          (unsigned __int8 *)&v41,
          (unsigned __int8 *)&v39,
          0.78);
  v28 = *(_WORD *)v27;
  LOBYTE(v27) = v27[2];
  v39 = v28;
  v40 = (char)v27;
  v29 = palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v43, (__int64)&v39);
  v40 = v15;
  v39 = v46;
  v41 = v12;
  v42 = v13;
  v30 = palette_formula::_anonymous_namespace_::interpolateRGB(
          v47,
          (unsigned __int8 *)&v41,
          (unsigned __int8 *)&v39,
          0.5);
  v31 = *(_WORD *)v30;
  LOBYTE(v30) = v30[2];
  v39 = v31;
  v40 = (char)v30;
  v32 = palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v43, (__int64)&v39);
  v41 = v12;
  v39 = v46;
  v40 = v45;
  v42 = v13;
  v33 = palette_formula::_anonymous_namespace_::interpolateRGB(
          v47,
          (unsigned __int8 *)&v41,
          (unsigned __int8 *)&v39,
          0.18);
  v34 = *(_WORD *)v33;
  LOBYTE(v33) = v33[2];
  v39 = v34;
  v40 = (char)v33;
  v35 = palette_formula::_anonymous_namespace_::saturateMatch((unsigned __int8 *)&v43, (__int64)&v39);
  v36 = v49;
  v37 = v48;
  v49[6] = v35;
  result = v36;
  *v36 = v19;
  v36[1] = v22;
  v36[2] = (_DWORD)v9;
  v36[3] = v37;
  v36[4] = v29;
  v36[5] = v32;
  return result;
}
