/*
 * XREFs of ??_GTextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801BF7E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ @ 0x1801BEF58 (--1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *__fastcall SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CopilotHardwareKeyboardChoice::~TextInput_CopilotHardwareKeyboardChoice(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
