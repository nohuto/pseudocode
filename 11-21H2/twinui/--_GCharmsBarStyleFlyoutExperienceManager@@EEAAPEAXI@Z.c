/*
 * XREFs of ??_GCharmsBarStyleFlyoutExperienceManager@@EEAAPEAXI@Z @ 0x180234ED0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CharmsBarStyleFlyoutExperienceManager@@EEAA@XZ @ 0x180234E30 (--1CharmsBarStyleFlyoutExperienceManager@@EEAA@XZ.c)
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
