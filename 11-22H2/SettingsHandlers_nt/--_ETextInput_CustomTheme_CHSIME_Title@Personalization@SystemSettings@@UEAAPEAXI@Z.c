/*
 * XREFs of ??_ETextInput_CustomTheme_CHSIME_Title@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180173240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CustomTheme_CHSIME_Title@Personalization@SystemSettings@@UEAA@XZ @ 0x1801726E8 (--1TextInput_CustomTheme_CHSIME_Title@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Title *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Title::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Title *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_Title::~TextInput_CustomTheme_CHSIME_Title(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
