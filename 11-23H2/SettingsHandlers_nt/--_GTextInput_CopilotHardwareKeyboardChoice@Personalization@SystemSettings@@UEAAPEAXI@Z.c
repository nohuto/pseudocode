/*
 * XREFs of ??_GTextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180162480
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ @ 0x1801619EC (--1TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@UEAA@XZ.c)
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
