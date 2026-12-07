/*
 * XREFs of ?GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAKPEBG@Z
 * Callers:
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@AEBVTouchKeyboardThemeItemModel@23@@Z
 *     ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z
 * Callees:
 *     ?GetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0PEAK@Z
 */

void __fastcall SystemSettings::Personalization::GetCurrentBackgroundBrightnessUnvalidated(
        SystemSettings::Personalization *this,
        unsigned int *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  LSTATUS RegistryKeyDWORDValue; // eax
  int v6; // edx
  unsigned int *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  RegistryKeyDWORDValue = SystemSettings::Personalization::GetRegistryKeyDWORDValue(
                            (SystemSettings::Personalization *)L"Software\\Microsoft\\TabletTip\\1.7\\UserCustomTheme",
                            L"KeyboardBackgroundImageOpacity",
                            (unsigned __int16 *)&v7,
                            a4);
  v6 = (int)v7;
  if ( RegistryKeyDWORDValue < 0 )
  {
    v6 = 50;
  }
  *(_DWORD *)this = v6;
}
