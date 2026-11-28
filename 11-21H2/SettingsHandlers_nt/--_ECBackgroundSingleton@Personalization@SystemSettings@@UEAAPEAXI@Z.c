/*
 * XREFs of ??_ECBackgroundSingleton@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x180141840
 * Callers:
 *     ??_ECBackgroundSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z @ 0x180141820 (--_ECBackgroundSingleton@Personalization@SystemSettings@@WKI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ @ 0x180141724 (--1CBackgroundSingleton@Personalization@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Personalization::CBackgroundSingleton *__fastcall SystemSettings::Personalization::CBackgroundSingleton::`vector deleting destructor'(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        char a2)
{
  SystemSettings::Personalization::CBackgroundSingleton::~CBackgroundSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
