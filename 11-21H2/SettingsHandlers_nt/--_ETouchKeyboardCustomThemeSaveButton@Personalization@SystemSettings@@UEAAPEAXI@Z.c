/*
 * XREFs of ??_ETouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180137E40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801378B8 (--1TouchKeyboardCustomThemeSaveButton@Personalization@SystemSettings@@UEAA@XZ.c)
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
