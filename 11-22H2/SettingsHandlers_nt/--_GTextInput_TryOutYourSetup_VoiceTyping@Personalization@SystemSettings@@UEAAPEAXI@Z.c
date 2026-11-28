/*
 * XREFs of ??_GTextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180162680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@UEAA@XZ @ 0x180161E90 (--1TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping *__fastcall SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping::~TextInput_TryOutYourSetup_VoiceTyping(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
