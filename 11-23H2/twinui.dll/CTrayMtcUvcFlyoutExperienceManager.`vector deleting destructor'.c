/*
 * XREFs of ??_ECTrayMtcUvcFlyoutExperienceManager@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayMtcUvcFlyoutExperienceManager@@EEAA@XZ
 */

CTrayMtcUvcFlyoutExperienceManager *__fastcall CTrayMtcUvcFlyoutExperienceManager::`vector deleting destructor'(
        CTrayMtcUvcFlyoutExperienceManager *this,
        char a2)
{
  CTrayMtcUvcFlyoutExperienceManager::~CTrayMtcUvcFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
