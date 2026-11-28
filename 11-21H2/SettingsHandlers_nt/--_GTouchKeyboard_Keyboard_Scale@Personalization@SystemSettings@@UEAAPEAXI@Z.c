/*
 * XREFs of ??_GTouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x18013E360
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAA@XZ @ 0x18013DFEC (--1TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale *__fastcall SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboard_Keyboard_Scale::~TouchKeyboard_Keyboard_Scale(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
