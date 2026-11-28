/*
 * XREFs of ??_ETouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180137E00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180137818 (--1TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeResetButton::~TouchKeyboardCustomThemeResetButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
