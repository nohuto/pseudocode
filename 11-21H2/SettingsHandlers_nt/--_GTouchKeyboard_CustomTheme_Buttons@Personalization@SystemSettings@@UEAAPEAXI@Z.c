/*
 * XREFs of ??_GTouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180137F80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAA@XZ @ 0x180137BD8 (--1TouchKeyboard_CustomTheme_Buttons@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons *__fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_CustomTheme_Buttons::~TouchKeyboard_CustomTheme_Buttons(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
