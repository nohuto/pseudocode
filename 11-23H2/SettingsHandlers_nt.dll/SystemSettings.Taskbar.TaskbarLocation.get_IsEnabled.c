/*
 * XREFs of ?get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 *     ?IsTaskbarSizeMoveRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarLocation::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarLocation *this,
        CHAR *a2)
{
  const CHAR *v3; // rdx
  bool v4; // bl
  SystemSettings::Taskbar::TaskbarSettingsSingleton *v5; // rcx

  v4 = 0;
  if ( !SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this, a2)
    && !SHWindowsPolicy(&POLID_TaskbarNoRedock, v3) )
  {
    v4 = !SystemSettings::Taskbar::TaskbarSettingsSingleton::IsTaskbarSizeMoveRestricted(v5);
  }
  *a2 = v4;
  return 0LL;
}
