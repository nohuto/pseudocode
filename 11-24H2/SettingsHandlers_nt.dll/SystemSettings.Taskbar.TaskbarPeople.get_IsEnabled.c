/*
 * XREFs of ?get_IsEnabled@TaskbarPeople@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 *     ?IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeople::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarPeople *this,
        CHAR *a2)
{
  PeopleBarPolicy *v3; // rcx
  bool v4; // bl

  v4 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this, a2) )
  {
    v4 = !PeopleBarPolicy::IsPeopleBarDisabled(v3);
  }
  *a2 = v4;
  return 0LL;
}
