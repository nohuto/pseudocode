/*
 * XREFs of ?GetValue@TaskbarSmallButtons@Taskbar@SystemSettings@@UEAA_NXZ @ 0x18018F360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSmallButtons::GetValue(
        SystemSettings::Taskbar::TaskbarSmallButtons *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
           (LPCSTR)L"TaskbarSmallIcons");
}
