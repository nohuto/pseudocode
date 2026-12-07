/*
 * XREFs of ?get_IsEnabled@TaskbarBadging@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 *     ?IsSmallButtonModeEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarBadging::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarBadging *this,
        CHAR *a2)
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v3; // rcx
  bool v4; // bl

  v4 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this, a2) )
  {
    v4 = !SystemSettings::Taskbar::TaskbarSettingsSingleton::IsSmallButtonModeEnabled(v3);
  }
  *a2 = v4;
  return 0LL;
}
