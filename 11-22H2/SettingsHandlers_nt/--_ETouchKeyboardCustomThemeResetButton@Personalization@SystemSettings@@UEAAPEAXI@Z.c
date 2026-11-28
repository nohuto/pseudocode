/*
 * XREFs of ??_ETouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180173480
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180172B88 (--1TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@UEAA@XZ.c)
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
