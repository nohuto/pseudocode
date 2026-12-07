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
  __int64 v2; // xmm1_8
  __int64 v3; // rdx
  SystemSettings::Personalization *v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // r9d
  int v7; // eax
  int v8; // ecx
  _DWORD v10[8]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h]
  __int64 v12; // [rsp+50h] [rbp-28h]

  palette_from_color = palette_formula::get_palette_from_color(v10, (int)this);
  v2 = *((_QWORD *)palette_from_color + 2);
  v11 = *(_OWORD *)palette_from_color;
  v12 = v2;
  if ( SystemSettings::Personalization::IsAppLightTheme(v4, v3, v5, v6) )
  {
    v7 = (BYTE2(v12) << 16) | (BYTE1(v12) << 8);
    v8 = (unsigned __int8)v12;
  }
  else
  {
    v7 = (BYTE6(v11) << 16) | (BYTE5(v11) << 8);
    v8 = BYTE4(v11);
  }
  return v8 | (unsigned int)v7;
}
