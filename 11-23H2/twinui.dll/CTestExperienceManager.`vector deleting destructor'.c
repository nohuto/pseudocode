/*
 * XREFs of ??_ECTestExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTestExperienceManager@@UEAA@XZ
 */

CTestExperienceManager *__fastcall CTestExperienceManager::`vector deleting destructor'(
        CTestExperienceManager *this,
        char a2)
{
  CTestExperienceManager::~CTestExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
