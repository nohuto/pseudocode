/*
 * XREFs of ??_ETextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801BF9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@UEAA@XZ @ 0x1801BF3B0 (--1TextInput_TryOutYourSetup_Emoji@Personalization@SystemSettings@@UEAA@XZ.c)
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
