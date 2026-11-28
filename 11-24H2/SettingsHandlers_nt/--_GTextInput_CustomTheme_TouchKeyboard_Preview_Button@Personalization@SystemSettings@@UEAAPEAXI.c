/*
 * XREFs of ??_GTextInput_CustomTheme_TouchKeyboard_Preview_Button@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801CF110
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_TouchKeyboard_Preview_Button@Personalization@SystemSettings@@UEAA@XZ @ 0x1801CE7E0 (--1TextInput_CustomTheme_TouchKeyboard_Preview_Button@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_Preview_Button::~TextInput_CustomTheme_TouchKeyboard_Preview_Button(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
