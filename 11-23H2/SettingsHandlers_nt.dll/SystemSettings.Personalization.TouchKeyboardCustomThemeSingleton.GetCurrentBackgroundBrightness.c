/*
 * XREFs of ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z
 * Callers:
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 *     ?GetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ
 * Callees:
 *     ?GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAKPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        SystemSettings::Personalization *a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  if ( *((_BYTE *)qword_180389808 + 158) )
  {
    *(_DWORD *)a2 = *((_DWORD *)qword_180389808 + 26);
  }
  else
  {
    SystemSettings::Personalization::GetCurrentBackgroundBrightnessUnvalidated(a2, (unsigned int *)a2, a3, a4);
  }
}
