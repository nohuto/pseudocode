/*
 * XREFs of ??_ETouchKeyboardSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801909B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180190920 (--1TouchKeyboardSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::TouchKeyboardSingleton *__fastcall SystemSettings::Personalization::TouchKeyboardSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::TouchKeyboardSingleton *this,
        char a2)
{
  SystemSettings::Personalization::TouchKeyboardSingleton::~TouchKeyboardSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
