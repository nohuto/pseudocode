/*
 * XREFs of ?GetValue@ShellModeAppIconTouchImprovement@ShellMode@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     SHRegGetUSDWORDW
 */

bool __fastcall SystemSettings::ShellMode::ShellModeAppIconTouchImprovement::GetValue(
        SystemSettings::ShellMode::ShellModeAppIconTouchImprovement *this)
{
  return (unsigned int)SHRegGetUSDWORDW(
                         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                         L"AppIconInTouchImprovement",
                         1u) == 1;
}
