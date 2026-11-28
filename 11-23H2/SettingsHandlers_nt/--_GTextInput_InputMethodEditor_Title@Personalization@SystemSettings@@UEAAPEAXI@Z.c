/*
 * XREFs of ??_GTextInput_InputMethodEditor_Title@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180162540
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_InputMethodEditor_Title@Personalization@SystemSettings@@UEAA@XZ @ 0x180161BB4 (--1TextInput_InputMethodEditor_Title@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_InputMethodEditor_Title *__fastcall SystemSettings::Personalization::TextInput_InputMethodEditor_Title::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_InputMethodEditor_Title *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_InputMethodEditor_Title::~TextInput_InputMethodEditor_Title(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
