/*
 * XREFs of ??_EColorSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180149AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1ColorSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x1801498F8 (--1ColorSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::ColorSingleton *__fastcall SystemSettings::Personalization::ColorSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::ColorSingleton *this,
        char a2)
{
  SystemSettings::Personalization::ColorSingleton::~ColorSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
