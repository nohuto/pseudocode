/*
 * XREFs of palette_formula::_anonymous_namespace_::clamp_L @ 0x18018F614
 * Callers:
 *     ?get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z @ 0x18018F774 (-get_custom_L_palette_entry_from_color@palette_formula@@YAKKN@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     palette_formula::_anonymous_namespace_::labToRgb @ 0x18018FF7C (palette_formula--_anonymous_namespace_--labToRgb.c)
 *     palette_formula::_anonymous_namespace_::rgbToLab @ 0x1801901EC (palette_formula--_anonymous_namespace_--rgbToLab.c)
 */

__int64 __fastcall palette_formula::_anonymous_namespace_::clamp_L(int a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  __int128 v5; // xmm1
  __int64 v6; // xmm0_8
  bool v7; // cc
  __int64 v8; // rax
  __int16 v10; // [rsp+20h] [rbp-40h] BYREF
  char v11; // [rsp+22h] [rbp-3Eh]
  _BYTE v12[4]; // [rsp+24h] [rbp-3Ch] BYREF
  _BYTE v13[24]; // [rsp+28h] [rbp-38h] BYREF
  __int128 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]

  v10 = a1;
  v11 = BYTE2(a1);
  v4 = palette_formula::_anonymous_namespace_::rgbToLab(v13, &v10);
  v5 = *(_OWORD *)v4;
  v6 = *(_QWORD *)(v4 + 16);
  v7 = *(double *)v4 >= 49.0;
  v14 = *(_OWORD *)v4;
  v15 = v6;
  if ( v7 )
  {
    if ( *(double *)&v5 > 50.0 )
    {
      *(double *)&v14 = DOUBLE_50_0;
      *(double *)&v5 = DOUBLE_50_0;
    }
  }
  else
  {
    *(double *)&v14 = DOUBLE_49_0;
    *(double *)&v5 = DOUBLE_49_0;
  }
  if ( a3 )
    *a3 = v5;
  v8 = palette_formula::_anonymous_namespace_::labToRgb(v12, &v14);
  return (unsigned __int8)*(_WORD *)v8 | ((unsigned __int8)HIBYTE(*(_WORD *)v8) << 8) | (*(unsigned __int8 *)(v8 + 2) << 16);
}
