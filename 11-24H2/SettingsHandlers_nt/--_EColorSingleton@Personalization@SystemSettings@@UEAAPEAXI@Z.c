/*
 * XREFs of ??_EColorSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801E12E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x18003B528 (--1ColorSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
