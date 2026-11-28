/*
 * XREFs of ??_ECTrayMtcUvcFlyoutExperienceManager@@EEAAPEAXI@Z @ 0x18024AE70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayMtcUvcFlyoutExperienceManager@@EEAA@XZ @ 0x18024ADF0 (--1CTrayMtcUvcFlyoutExperienceManager@@EEAA@XZ.c)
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
