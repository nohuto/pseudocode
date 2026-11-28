/*
 * XREFs of ??_ETextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180172E80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAA@XZ @ 0x180171EA8 (--1TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_AccentColor *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_AccentColor::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_AccentColor *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_AccentColor::~TextInput_CustomTheme_AccentColor(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
