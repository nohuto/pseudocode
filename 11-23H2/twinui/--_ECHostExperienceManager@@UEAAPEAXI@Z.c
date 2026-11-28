/*
 * XREFs of ??_ECHostExperienceManager@@UEAAPEAXI@Z @ 0x18022EFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHostExperienceManager@@UEAA@XZ @ 0x18022EF0C (--1CHostExperienceManager@@UEAA@XZ.c)
 */

CHostExperienceManager *__fastcall CHostExperienceManager::`vector deleting destructor'(
        CHostExperienceManager *this,
        char a2)
{
  CHostExperienceManager::~CHostExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
