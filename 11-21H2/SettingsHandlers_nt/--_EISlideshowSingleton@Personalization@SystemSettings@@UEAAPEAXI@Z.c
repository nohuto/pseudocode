/*
 * XREFs of ??_EISlideshowSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141880
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

SystemSettings::Personalization::ISlideshowSingleton *__fastcall SystemSettings::Personalization::ISlideshowSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::ISlideshowSingleton *this,
        char a2)
{
  *(_QWORD *)this = &SystemSettings::Personalization::ISlideshowSingleton::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
