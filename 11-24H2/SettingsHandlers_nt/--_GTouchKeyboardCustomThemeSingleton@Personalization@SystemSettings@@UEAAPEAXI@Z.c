/*
 * XREFs of ??_GTouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801EC780
 * Callers:
 *     <none>
 * Callees:
 *     ??1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1800345BC (--1TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
