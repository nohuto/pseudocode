/*
 * XREFs of ??_GTextInput_CustomTheme_TryOutYourSetup_Emoji@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180173400
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CustomTheme_TryOutYourSetup_Emoji@Personalization@SystemSettings@@UEAA@XZ @ 0x180172AF0 (--1TextInput_CustomTheme_TryOutYourSetup_Emoji@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_Emoji *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_Emoji::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_Emoji *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_TryOutYourSetup_Emoji::~TextInput_CustomTheme_TryOutYourSetup_Emoji(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
