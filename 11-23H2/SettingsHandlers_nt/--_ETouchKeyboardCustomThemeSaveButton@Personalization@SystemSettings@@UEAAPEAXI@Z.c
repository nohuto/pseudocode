/*
 * XREFs of ??_ETouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801734C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAA@XZ @ 0x180172C08 (--1TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeSaveButton::~TouchKeyboardCustomThemeSaveButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
