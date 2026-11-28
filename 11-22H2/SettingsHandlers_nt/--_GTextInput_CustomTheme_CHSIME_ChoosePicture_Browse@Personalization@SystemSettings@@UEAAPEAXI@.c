/*
 * XREFs of ??_GTextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180173080
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@UEAA@XZ @ 0x180172308 (--1TextInput_CustomTheme_CHSIME_ChoosePicture_Browse@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse *__fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse::`scalar deleting destructor'(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse *this,
        char a2)
{
  SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Browse::~TextInput_CustomTheme_CHSIME_ChoosePicture_Browse(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
