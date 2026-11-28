/*
 * XREFs of ??_ETextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180162640
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@UEAA@XZ @ 0x180161E44 (--1TextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_TryOutYourSetup_Emoji *__fastcall SystemSettings::Personalization::TextInput_TryOutYourSetup_Emoji::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_TryOutYourSetup_Emoji *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_TryOutYourSetup_Emoji::~TextInput_TryOutYourSetup_Emoji(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
