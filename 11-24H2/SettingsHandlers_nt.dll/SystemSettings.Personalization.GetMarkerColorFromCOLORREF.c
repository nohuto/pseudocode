/*
 * XREFs of ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z
 * Callers:
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z
 * Callees:
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ
 *     __security_check_cookie
 */

__int64 __fastcall SystemSettings::Personalization::GetMarkerColorFromCOLORREF(SystemSettings::Personalization *this)
{
  _DWORD *palette_from_color; // rax
  __int64 v2; // rdx
  SystemSettings::Personalization *v3; // rcx
  __int64 v4; // r8
  unsigned int v5; // r9d
  int v7; // ecx
  __m128i v8; // [rsp+20h] [rbp-68h]
  _DWORD v9[12]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+60h] [rbp-28h]

  palette_from_color = palette_formula::get_palette_from_color(v9, (int)this);
  v8 = *(__m128i *)palette_from_color;
  v10 = *((_QWORD *)palette_from_color + 2);
  if ( SystemSettings::Personalization::IsAppLightTheme(v3, v2, v4, v5) )
  {
    return (unsigned __int8)v10 | (BYTE2(v10) << 16) | (BYTE1(v10) << 8);
  }
  v7 = _mm_cvtsi128_si32(_mm_srli_si128(v8, 4));
  return (unsigned __int8)v7 | (BYTE2(v7) << 16) | (BYTE1(v7) << 8);
}
