/*
 * XREFs of ?GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAKXZ
 * Callers:
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ
 *     ?GetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ
 * Callees:
 *     ?GetCurrentCHSIMEBackgroundBrightnessUnvalidated@Personalization@SystemSettings@@YAKPEBG@Z
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundBrightness(
        SystemSettings::Personalization *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned int *a4)
{
  if ( *((_BYTE *)qword_180389808 + 251) )
  {
    return *((unsigned int *)qword_180389808 + 56);
  }
  else
  {
    return SystemSettings::Personalization::GetCurrentCHSIMEBackgroundBrightnessUnvalidated(this, a2, a3, a4);
  }
}
