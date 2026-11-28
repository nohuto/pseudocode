/*
 * XREFs of ??_GTextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801CEF50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAA@XZ @ 0x1801CE3D8 (--1TextInput_CustomTheme_CHSIME_TextSize@Personalization@SystemSettings@@UEAA@XZ.c)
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
