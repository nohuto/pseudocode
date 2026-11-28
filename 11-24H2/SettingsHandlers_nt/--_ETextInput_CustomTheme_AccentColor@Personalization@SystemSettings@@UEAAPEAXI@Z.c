/*
 * XREFs of ??_ETextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801CEBD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAA@XZ @ 0x1801CDC18 (--1TextInput_CustomTheme_AccentColor@Personalization@SystemSettings@@UEAA@XZ.c)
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
