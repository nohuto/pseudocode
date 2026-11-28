/*
 * XREFs of ?GetValue@TaskbarAeroPeek@Taskbar@SystemSettings@@UEAA_NXZ @ 0x180217900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::TaskbarAeroPeek::GetValue(SystemSettings::Taskbar::TaskbarAeroPeek *this)
{
  return !SHRegGetBoolValueFromHKCUHKLM(
            (LPCSTR)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
            (LPCSTR)L"DisablePreviewDesktop");
}
