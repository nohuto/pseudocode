/*
 * XREFs of ??_ECTrayMtcUvcFlyoutExperienceManager@@EEAAPEAXI@Z @ 0x18024B3E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayMtcUvcFlyoutExperienceManager@@EEAA@XZ @ 0x18024B360 (--1CTrayMtcUvcFlyoutExperienceManager@@EEAA@XZ.c)
 */

CTrayMtcUvcFlyoutExperienceManager *__fastcall CTrayMtcUvcFlyoutExperienceManager::`vector deleting destructor'(
        CTrayMtcUvcFlyoutExperienceManager *this,
        char a2)
{
  CTrayMtcUvcFlyoutExperienceManager::~CTrayMtcUvcFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
