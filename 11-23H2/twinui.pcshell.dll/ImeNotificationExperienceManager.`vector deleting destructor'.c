/*
 * XREFs of ??_EImeNotificationExperienceManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ImeNotificationExperienceManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

ImeNotificationExperienceManager *__fastcall ImeNotificationExperienceManager::`vector deleting destructor'(
        ImeNotificationExperienceManager *this,
        char a2)
{
  ImeNotificationExperienceManager::~ImeNotificationExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
