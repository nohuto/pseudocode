/*
 * XREFs of ??_GTextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801732C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAA@XZ @ 0x180172870 (--1TextInput_CustomTheme_TextColor@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_TextColor *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_TextColor::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_TextColor *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_TextColor::~TextInput_CustomTheme_TextColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
