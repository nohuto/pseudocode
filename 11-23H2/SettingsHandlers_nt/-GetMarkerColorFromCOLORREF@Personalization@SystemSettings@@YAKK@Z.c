/*
 * XREFs of ?GetMarkerColorFromCOLORREF@Personalization@SystemSettings@@YAKK@Z @ 0x18018D638
 * Callers:
 *     ?GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@PEAK@Z @ 0x180192E98 (-GetCurrentSelectedColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAX.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18018DC70 (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?get_palette_from_color@palette_formula@@YA?AV?$array@K$06@std@@KPEBN@Z @ 0x18018F958 (-get_palette_from_color@palette_formula@@YA-AV-$array@K$06@std@@KPEBN@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetMarkerColorFromCOLORREF(SystemSettings::Personalization *this)
{
  __int64 palette_from_color; // rax
  __int64 v2; // xmm1_8
  SystemSettings::Personalization *v3; // rcx
  int v4; // eax
  int v5; // ecx
  _BYTE v7[32]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h]
  __int64 v9; // [rsp+50h] [rbp-28h]

  palette_from_color = palette_formula::get_palette_from_color(v7, (unsigned int)this);
  v2 = *(_QWORD *)(palette_from_color + 16);
  v8 = *(_OWORD *)palette_from_color;
  v9 = v2;
  if ( SystemSettings::Personalization::IsAppLightTheme(v3) )
  {
    v4 = (BYTE2(v9) << 16) | (BYTE1(v9) << 8);
    v5 = (unsigned __int8)v9;
  }
  else
  {
    v4 = (BYTE6(v8) << 16) | (BYTE5(v8) << 8);
    v5 = BYTE4(v8);
  }
  return v5 | (unsigned int)v4;
}
