/*
 * XREFs of ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 *     ?IsPeopleBarDisabled@PeopleBarPolicy@@YA_NXZ
 *     ?IsPeopleEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 *     ?IsShoulderTapEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Taskbar::ShoulderTapAudio::get_IsEnabled(
        SystemSettings::Taskbar::ShoulderTapAudio *this,
        CHAR *a2)
{
  PeopleBarPolicy *v3; // rcx
  unsigned __int8 IsShoulderTapEnabled; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v5; // rcx
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v6; // rcx

  IsShoulderTapEnabled = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this, a2)
    && !PeopleBarPolicy::IsPeopleBarDisabled(v3)
    && SystemSettings::Taskbar::TaskbarSettingsSingleton::IsPeopleEnabled(v5) )
  {
    IsShoulderTapEnabled = SystemSettings::Taskbar::TaskbarSettingsSingleton::IsShoulderTapEnabled(v6);
  }
  *a2 = IsShoulderTapEnabled;
  return 0LL;
}
