/*
 * XREFs of ??_GTouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801BFAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAA@XZ @ 0x1801BF548 (--1TouchKeyboard_Keyboard_Scale@Personalization@SystemSettings@@UEAA@XZ.c)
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
