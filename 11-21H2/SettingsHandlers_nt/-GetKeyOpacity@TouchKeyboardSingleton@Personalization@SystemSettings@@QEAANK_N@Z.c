/*
 * XREFs of ?GetKeyOpacity@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAANK_N@Z @ 0x18015F3BC
 * Callers:
 *     ?GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013F040 (-GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x18015B6B0 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18015B7BC (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

double __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetKeyOpacity(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        int a2,
        char a3,
        unsigned int *a4)
{
  SystemSettings::Personalization *v4; // rcx
  int v5; // eax
  __int64 v6; // rbx
  int v9; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 == SystemSettings::Personalization::c_customThemeIndex )
  {
    if ( !(_BYTE)word_180336F3C && !a3 )
      return 0.0;
    if ( SystemSettings::Personalization::GetRegistryKeyDWORDValue(
           L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
           L"KeyTransparency",
           (unsigned __int16 *)&v9,
           a4) >= 0 )
    {
      v5 = v9;
    }
    else if ( SystemSettings::Personalization::IsAppLightTheme(v4) )
    {
      v5 = dword_180335A48[36 * SystemSettings::Personalization::c_customThemeIndex];
    }
    else
    {
      v5 = dword_1803363D8[36 * SystemSettings::Personalization::c_customThemeIndex];
    }
  }
  else
  {
    if ( !(_BYTE)word_180336F3C )
      return 0.0;
    v6 = 18LL * a2;
    if ( SystemSettings::Personalization::IsAppLightTheme(this) )
      v5 = dword_180335A48[2 * v6];
    else
      v5 = dword_1803363D8[2 * v6];
  }
  if ( (unsigned int)v5 >= 0x64 )
    return 0.0;
  return (100.0 - (double)v5) / 100.0;
}
