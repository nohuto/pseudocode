/*
 * XREFs of ??_ETouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801CF1D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801CE8F8 (--1TouchKeyboardCustomThemeResetButton@Personalization@SystemSettings@@UEAA@XZ.c)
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
