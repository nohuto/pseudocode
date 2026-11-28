/*
 * XREFs of ?GetValue@ShellModeAppIconTouchImprovement@ShellMode@SystemSettings@@UEAA_NXZ @ 0x18009A5D0
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW @ 0x180215250 (SHRegGetUSDWORDW.c)
 */

bool __fastcall SystemSettings::ShellMode::ShellModeAppIconTouchImprovement::GetValue(
        SystemSettings::ShellMode::ShellModeAppIconTouchImprovement *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"AppIconInTouchImprovement") == 1;
}
