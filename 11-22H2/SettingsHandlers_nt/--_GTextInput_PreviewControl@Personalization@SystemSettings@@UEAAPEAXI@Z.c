/*
 * XREFs of ??_GTextInput_PreviewControl@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180162580
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_PreviewControl@Personalization@SystemSettings@@UEAA@XZ @ 0x180161C34 (--1TextInput_PreviewControl@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_PreviewControl *__fastcall SystemSettings::Personalization::TextInput_PreviewControl::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_PreviewControl *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_PreviewControl::~TextInput_PreviewControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
