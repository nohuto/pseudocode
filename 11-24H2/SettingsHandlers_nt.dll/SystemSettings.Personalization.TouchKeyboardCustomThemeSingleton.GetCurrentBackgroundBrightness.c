/*
 * XREFs of ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z
 * Callers:
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 *     ?GetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ
 * Callees:
 *     ?GetCurrentBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAXPEAK@Z
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        SystemSettings::Personalization *a2,
        __int64 a3,
        unsigned int *a4)
{
  if ( *((_BYTE *)qword_1803FBE18 + 158) )
  {
    *(_DWORD *)a2 = *((_DWORD *)qword_1803FBE18 + 26);
  }
  else
  {
    SystemSettings::Personalization::GetCurrentBackgroundBrightnessUnvalidated(a2, (unsigned int *)a2, a3, a4);
  }
}
