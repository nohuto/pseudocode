/*
 * XREFs of ??_GTextInput_PreviewControl@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801BF8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_PreviewControl@Personalization@SystemSettings@@UEAA@XZ @ 0x1801BF1A0 (--1TextInput_PreviewControl@Personalization@SystemSettings@@UEAA@XZ.c)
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
