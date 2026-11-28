/*
 * XREFs of ??_ETextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801CEED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAA@XZ @ 0x1801CE284 (--1TextInput_CustomTheme_CHSIME_ImageBrightness@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ImageBrightness *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ImageBrightness::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ImageBrightness *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ImageBrightness::~TextInput_CustomTheme_CHSIME_ImageBrightness(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
