/*
 * XREFs of ??_ECTrayBatteryFlyoutExperienceManager@@UEAAPEAXI@Z @ 0x18024A870
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayBatteryFlyoutExperienceManager@@UEAA@XZ @ 0x18024A834 (--1CTrayBatteryFlyoutExperienceManager@@UEAA@XZ.c)
 */

CTrayBatteryFlyoutExperienceManager *__fastcall CTrayBatteryFlyoutExperienceManager::`vector deleting destructor'(
        CTrayBatteryFlyoutExperienceManager *this,
        char a2)
{
  CTrayBatteryFlyoutExperienceManager::~CTrayBatteryFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
