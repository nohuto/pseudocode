/*
 * XREFs of ?get_IsEnabled@TaskbarAutoHide@Taskbar@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTaskbarSettingsChangesRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarAutoHide::get_IsEnabled(
        SystemSettings::Taskbar::TaskbarAutoHide *this,
        bool *a2)
{
  *a2 = SystemSettings::Taskbar::TaskbarSettingsSingleton::AreTaskbarSettingsChangesRestricted(this, (const CHAR *)a2) == 0;
  return 0LL;
}
