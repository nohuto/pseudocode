/*
 * XREFs of ??_GTextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180172EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAA@XZ @ 0x180171F28 (--1TextInput_CustomTheme_BackgroundColor@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_BackgroundColor *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundColor::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundColor *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundColor::~TextInput_CustomTheme_BackgroundColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
