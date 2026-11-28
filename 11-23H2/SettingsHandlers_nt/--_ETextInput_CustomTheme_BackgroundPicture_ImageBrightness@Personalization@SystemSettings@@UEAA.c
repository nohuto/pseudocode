/*
 * XREFs of ??_ETextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180173000
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAA@XZ @ 0x1801721B4 (--1TextInput_CustomTheme_BackgroundPicture_ImageBrightness@Personalization@SystemSettings@@UEAA@.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::`vector deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ImageBrightness::~TextInput_CustomTheme_BackgroundPicture_ImageBrightness(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
