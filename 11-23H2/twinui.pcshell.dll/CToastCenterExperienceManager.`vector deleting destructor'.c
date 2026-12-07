/*
 * XREFs of ??_ECToastCenterExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CToastCenterExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CToastCenterExperienceManager *__fastcall CToastCenterExperienceManager::`vector deleting destructor'(
        CToastCenterExperienceManager *this,
        char a2)
{
  CToastCenterExperienceManager::~CToastCenterExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
