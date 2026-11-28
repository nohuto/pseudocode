/*
 * XREFs of ??_GTextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180173200
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAA@XZ @ 0x180172668 (--1TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_TextSize::~TextInput_CustomTheme_CHSIME_TextSize(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
