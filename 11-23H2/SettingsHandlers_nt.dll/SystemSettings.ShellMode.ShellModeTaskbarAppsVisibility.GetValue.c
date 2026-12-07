/*
 * XREFs of ?GetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW
 */

bool __fastcall SystemSettings::ShellMode::ShellModeTaskbarAppsVisibility::GetValue(
        SystemSettings::ShellMode::ShellModeTaskbarAppsVisibility *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"TaskbarAppsVisibleInTabletMode",
                         0) == 0;
}
