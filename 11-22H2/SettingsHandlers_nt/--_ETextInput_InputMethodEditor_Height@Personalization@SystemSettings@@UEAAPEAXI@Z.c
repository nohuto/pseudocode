/*
 * XREFs of ??_ETextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801624C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAA@XZ @ 0x180161AB4 (--1TextInput_InputMethodEditor_Height@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_InputMethodEditor_Height *__fastcall SystemSettings::Personalization::TextInput_InputMethodEditor_Height::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_InputMethodEditor_Height *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_InputMethodEditor_Height::~TextInput_InputMethodEditor_Height(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
