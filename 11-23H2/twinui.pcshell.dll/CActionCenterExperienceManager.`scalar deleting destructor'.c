/*
 * XREFs of ??_GCActionCenterExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionCenterExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CActionCenterExperienceManager *__fastcall CActionCenterExperienceManager::`scalar deleting destructor'(
        CActionCenterExperienceManager *this,
        char a2)
{
  CActionCenterExperienceManager::~CActionCenterExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
