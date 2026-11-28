/*
 * XREFs of ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z @ 0x1801E7D88
 * Callers:
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x1801ECDC4 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x1801E8380 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x1801EA038 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetMarkerColorFromCOLORREF(SystemSettings::Personalization *this)
{
  __int64 palette_from_color; // rax
  SystemSettings::Personalization *v2; // rcx
  int v4; // ecx
  __m128i v5; // [rsp+20h] [rbp-68h]
  _BYTE v6[48]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v7; // [rsp+60h] [rbp-28h]

  palette_from_color = palette_formula::get_palette_from_color(v6, (unsigned int)this);
  v5 = *(__m128i *)palette_from_color;
  v7 = *(_QWORD *)(palette_from_color + 16);
  if ( SystemSettings::Personalization::IsAppLightTheme(v2) )
    return (unsigned __int8)v7 | (BYTE2(v7) << 16) | (BYTE1(v7) << 8);
  v4 = _mm_cvtsi128_si32(_mm_srli_si128(v5, 4));
  return (unsigned __int8)v4 | (BYTE2(v4) << 16) | (BYTE1(v4) << 8);
}
