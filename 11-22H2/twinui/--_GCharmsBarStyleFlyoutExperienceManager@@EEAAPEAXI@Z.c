/*
 * XREFs of ??_GCharmsBarStyleFlyoutExperienceManager@@EEAAPEAXI@Z @ 0x18024C6A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CharmsBarStyleFlyoutExperienceManager@@EEAA@XZ @ 0x18024C1E0 (--1CharmsBarStyleFlyoutExperienceManager@@EEAA@XZ.c)
 */

CharmsBarStyleFlyoutExperienceManager *__fastcall CharmsBarStyleFlyoutExperienceManager::`scalar deleting destructor'(
        CharmsBarStyleFlyoutExperienceManager *this,
        char a2)
{
  CharmsBarStyleFlyoutExperienceManager::~CharmsBarStyleFlyoutExperienceManager(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
