/*
 * XREFs of ??_GTouchKeyboard_Reset_Button@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18013E3A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboard_Reset_Button@Personalization@SystemSettings@@UEAA@XZ @ 0x18013E094 (--1TouchKeyboard_Reset_Button@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboard_Reset_Button *__fastcall SystemSettings::Personalization::TouchKeyboard_Reset_Button::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboard_Reset_Button *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_Reset_Button::~TouchKeyboard_Reset_Button(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
