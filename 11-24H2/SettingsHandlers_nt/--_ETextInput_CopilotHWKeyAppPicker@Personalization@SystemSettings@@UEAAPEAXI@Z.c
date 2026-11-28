/*
 * XREFs of ??_ETextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801BF7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x1801BEEEC (--1TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *__fastcall SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CopilotHWKeyAppPicker::~TextInput_CopilotHWKeyAppPicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
