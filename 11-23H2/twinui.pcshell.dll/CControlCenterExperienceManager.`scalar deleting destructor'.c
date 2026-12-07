/*
 * XREFs of ??_GCControlCenterExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CControlCenterExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CControlCenterExperienceManager *__fastcall CControlCenterExperienceManager::`scalar deleting destructor'(
        CControlCenterExperienceManager *this,
        char a2)
{
  CControlCenterExperienceManager::~CControlCenterExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
