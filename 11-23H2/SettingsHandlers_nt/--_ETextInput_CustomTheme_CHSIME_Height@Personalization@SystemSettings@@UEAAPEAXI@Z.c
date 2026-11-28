/*
 * XREFs of ??_ETextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180173140
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAA@XZ @ 0x180172494 (--1TextInput_CustomTheme_CHSIME_Height@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Height::~TextInput_CustomTheme_CHSIME_Height(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
