/*
 * XREFs of ?GetValue@TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentCHSIMEBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAKXZ
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ImageBrightness::GetValue(
        SystemSettings::Personalization *this,
        const unsigned __int16 *a2,
        __int64 a3,
        unsigned int *a4)
{
  if ( *((_QWORD *)this + 30) )
  {
    return *((unsigned int *)this + 62);
  }
  else
  {
    return SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundBrightness(
             this,
             a2,
             a3,
             a4);
  }
}
