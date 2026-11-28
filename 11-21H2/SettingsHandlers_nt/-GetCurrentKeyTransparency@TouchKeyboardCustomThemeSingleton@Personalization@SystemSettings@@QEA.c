/*
 * XREFs of ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x18015DEF8
 * Callers:
 *     ?GetKeyOpacityValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@_N@Z @ 0x1801388F0 (-GetKeyOpacityValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSetting.c)
 *     ?GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139790 (-GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA.c)
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x18015B6B0 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 *     ?IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ @ 0x18015B7BC (-IsAppLightTheme@Personalization@SystemSettings@@YA_NXZ.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentKeyTransparency(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        unsigned int *a2,
        __int64 a3,
        unsigned int *a4)
{
  SystemSettings::Personalization *v5; // rcx
  bool IsAppLightTheme; // al
  unsigned int v7; // ecx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = this;
  if ( *((_BYTE *)qword_180336DE8 + 155) )
  {
    *a2 = *((_DWORD *)qword_180336DE8 + 12);
  }
  else if ( SystemSettings::Personalization::GetRegistryKeyDWORDValue(
              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
              L"KeyTransparency",
              (unsigned __int16 *)&v8,
              a4) < 0 )
  {
    IsAppLightTheme = SystemSettings::Personalization::IsAppLightTheme(v5);
    v7 = dword_1803363D8[0];
    if ( IsAppLightTheme )
      v7 = dword_180335A48[0];
    *a2 = v7;
  }
  else
  {
    *a2 = (unsigned int)v8;
  }
}
