/*
 * XREFs of ??_GTextInput_PreviewControl@Personalization@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TextInput_PreviewControl@Personalization@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::Personalization::TextInput_PreviewControl *__fastcall SystemSettings::Personalization::TextInput_PreviewControl::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_PreviewControl *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_PreviewControl::~TextInput_PreviewControl(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
