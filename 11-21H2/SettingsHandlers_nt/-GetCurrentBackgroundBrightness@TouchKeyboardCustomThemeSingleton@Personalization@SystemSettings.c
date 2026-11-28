/*
 * XREFs of ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x18015DE9C
 * Callers:
 *     ?GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139790 (-GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x18015DC6C (-GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSe.c)
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z @ 0x18015B6B0 (-GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        unsigned int *a2,
        __int64 a3,
        unsigned int *a4)
{
  int RegistryKeyDWORDValue; // eax
  unsigned int v6; // ecx
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = this;
  if ( *((_BYTE *)qword_180336DE8 + 158) )
  {
    *a2 = *((_DWORD *)qword_180336DE8 + 28);
  }
  else
  {
    RegistryKeyDWORDValue = SystemSettings::Personalization::GetRegistryKeyDWORDValue(
                              L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                              L"KeyboardBackgroundImageOpacity",
                              (unsigned __int16 *)&v7,
                              a4);
    v6 = (unsigned int)v7;
    if ( RegistryKeyDWORDValue < 0 )
      v6 = 50;
    *a2 = v6;
  }
}
