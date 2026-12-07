/*
 * XREFs of ??_GTextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextInput_TryOutYourSetup_VoiceTyping@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping *__fastcall SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_TryOutYourSetup_VoiceTyping::~TextInput_TryOutYourSetup_VoiceTyping(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
