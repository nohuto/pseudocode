/*
 * XREFs of ??_ETouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180137DC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@UEAA@XZ @ 0x1801377A4 (--1TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker *__fastcall SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker::~TouchKeyboardCustomBackgroundPicker(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
