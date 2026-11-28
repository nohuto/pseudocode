/*
 * XREFs of ??_ECTestExperienceManager@@UEAAPEAXI@Z @ 0x180249BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTestExperienceManager@@UEAA@XZ @ 0x180249BA8 (--1CTestExperienceManager@@UEAA@XZ.c)
 */

CTestExperienceManager *__fastcall CTestExperienceManager::`vector deleting destructor'(
        CTestExperienceManager *this,
        char a2)
{
  CTestExperienceManager::~CTestExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
