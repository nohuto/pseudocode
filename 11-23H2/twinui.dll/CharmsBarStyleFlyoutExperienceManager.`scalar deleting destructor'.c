/*
 * XREFs of ??_GCharmsBarStyleFlyoutExperienceManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CharmsBarStyleFlyoutExperienceManager@@EEAA@XZ
 */

CharmsBarStyleFlyoutExperienceManager *__fastcall CharmsBarStyleFlyoutExperienceManager::`scalar deleting destructor'(
        CharmsBarStyleFlyoutExperienceManager *this,
        char a2)
{
  CharmsBarStyleFlyoutExperienceManager::~CharmsBarStyleFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
