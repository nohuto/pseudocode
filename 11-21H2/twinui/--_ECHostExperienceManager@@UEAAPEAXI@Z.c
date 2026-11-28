/*
 * XREFs of ??_ECHostExperienceManager@@UEAAPEAXI@Z @ 0x180213660
 * Callers:
 *     <none>
 * Callees:
 *     ??1CHostExperienceManager@@UEAA@XZ @ 0x1802135BC (--1CHostExperienceManager@@UEAA@XZ.c)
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
