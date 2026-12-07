/*
 * XREFs of ?GetValue@TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentBackgroundBrightness@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::GetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness *this,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned int *a4)
{
  unsigned int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 30) )
  {
    return *((unsigned int *)this + 62);
  }
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundBrightness(
    this,
    (SystemSettings::Personalization *)&v5,
    a3,
    a4);
  return v5;
}
