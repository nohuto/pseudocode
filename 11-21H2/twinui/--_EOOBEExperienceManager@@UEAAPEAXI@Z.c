/*
 * XREFs of ??_EOOBEExperienceManager@@UEAAPEAXI@Z @ 0x18000C0A8
 * Callers:
 *     ??_EOOBEExperienceManager@@WDA@EAAPEAXI@Z @ 0x1800D04C0 (--_EOOBEExperienceManager@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1OOBEExperienceManager@@UEAA@XZ @ 0x18000C0E8 (--1OOBEExperienceManager@@UEAA@XZ.c)
 */

OOBEExperienceManager *__fastcall OOBEExperienceManager::`vector deleting destructor'(
        OOBEExperienceManager *this,
        char a2)
{
  OOBEExperienceManager::~OOBEExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
