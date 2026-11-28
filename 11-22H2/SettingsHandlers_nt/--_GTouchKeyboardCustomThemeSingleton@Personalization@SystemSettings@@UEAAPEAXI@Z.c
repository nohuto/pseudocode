/*
 * XREFs of ??_GTouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180192790
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180192618 (--1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`scalar deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::~TouchKeyboardCustomThemeSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
