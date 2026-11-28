/*
 * XREFs of ??_ETouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180137E80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180137958 (--1TouchKeyboardKeyCustomColorButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboardKeyCustomColorButton *__fastcall SystemSettings::Personalization::TouchKeyboardKeyCustomColorButton::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardKeyCustomColorButton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardKeyCustomColorButton::~TouchKeyboardKeyCustomColorButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
