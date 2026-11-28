/*
 * XREFs of ??_ETextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180162440
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x180161980 (--1TextInput_CopilotHWKeyAppPicker@Personalization@SystemSettings@@UEAA@XZ.c)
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
