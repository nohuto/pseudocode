/*
 * XREFs of ??_GCNetworkExperienceManager@@UEAAPEAXI@Z @ 0x180217010
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTrayBatteryFlyoutExperienceManager@@UEAA@XZ @ 0x180216FD8 (--1CTrayBatteryFlyoutExperienceManager@@UEAA@XZ.c)
 */

CNetworkExperienceManager *__fastcall CNetworkExperienceManager::`scalar deleting destructor'(
        CNetworkExperienceManager *this,
        char a2)
{
  CTrayBatteryFlyoutExperienceManager::~CTrayBatteryFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
