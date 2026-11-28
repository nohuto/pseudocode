/*
 * XREFs of ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x1801ECC14
 * Callers:
 *     ?GetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ @ 0x1801D2500 (-GetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings.c)
 *     ?GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAPEAUHSTRING__@@XZ @ 0x1801EC7BC (-GetBackgroundImagePathWithBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSe.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        SystemSettings::Personalization *a2,
        __int64 a3,
        unsigned int *a4)
{
  if ( *((_BYTE *)qword_1803FBE18 + 158) )
    *(_DWORD *)a2 = *((_DWORD *)qword_1803FBE18 + 26);
  else
    SystemSettings::Personalization::GetCurrentBackgroundBrightnessUnvalidated(a2, (unsigned int *)a2, a3, a4);
}
