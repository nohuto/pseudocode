/*
 * XREFs of ??_ETextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180173180
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAA@XZ @ 0x180172514 (--1TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ImageBrightness *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ImageBrightness::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ImageBrightness *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ImageBrightness::~TextInput_CustomTheme_CHSIME_ImageBrightness(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
