/*
 * XREFs of ?GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAKXZ
 * Callers:
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 *     ?GetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ
 * Callees:
 *     ?GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKXZ
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundBrightness(
        SystemSettings::Personalization *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  if ( *((_BYTE *)qword_1803FBE18 + 211) )
  {
    return *((unsigned int *)qword_1803FBE18 + 46);
  }
  else
  {
    return SystemSettings::Personalization::GetCurrentCHSIMEBackgroundBrightnessUnvalidated(this, a2, a3, a4);
  }
}
