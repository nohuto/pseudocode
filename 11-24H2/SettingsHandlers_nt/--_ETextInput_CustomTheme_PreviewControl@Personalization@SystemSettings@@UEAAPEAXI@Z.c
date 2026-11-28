/*
 * XREFs of ??_ETextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801CEFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAA@XZ @ 0x1801CE4D8 (--1TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::~TextInput_CustomTheme_PreviewControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
