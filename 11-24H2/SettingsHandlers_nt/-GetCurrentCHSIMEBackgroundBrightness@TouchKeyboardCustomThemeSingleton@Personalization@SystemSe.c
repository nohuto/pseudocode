/*
 * XREFs of ?GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAKXZ @ 0x1801ECC5C
 * Callers:
 *     ?GetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ @ 0x1801D26B0 (-GetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ.c)
 *     ?GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x1801EC964 (-GetCHSIMEBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@Sy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundBrightness(
        SystemSettings::Personalization *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  if ( *((_BYTE *)qword_1803FBE18 + 211) )
    return *((unsigned int *)qword_1803FBE18 + 46);
  else
    return SystemSettings::Personalization::GetCurrentCHSIMEBackgroundBrightnessUnvalidated(this, a2, a3, a4);
}
