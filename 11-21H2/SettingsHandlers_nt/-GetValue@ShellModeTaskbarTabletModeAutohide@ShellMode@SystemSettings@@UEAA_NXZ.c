/*
 * XREFs of ?GetValue@ShellModeTaskbarTabletModeAutohide@ShellMode@SystemSettings@@UEAA_NXZ @ 0x18009A450
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x1801E4B44 (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide::GetValue(
        SystemSettings::ShellMode::ShellModeTaskbarTabletModeAutohide *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"TaskbarAutoHideInTabletMode") != 0;
}
