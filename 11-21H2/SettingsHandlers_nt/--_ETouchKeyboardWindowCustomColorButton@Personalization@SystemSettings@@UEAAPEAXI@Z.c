/*
 * XREFs of ??_ETouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180137F40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180137B38 (--1TouchKeyboardWindowCustomColorButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboardWindowCustomColorButton *__fastcall SystemSettings::Personalization::TouchKeyboardWindowCustomColorButton::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardWindowCustomColorButton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardWindowCustomColorButton::~TouchKeyboardWindowCustomColorButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
