/*
 * XREFs of ?IsShoulderTapEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801BE004
 * Callers:
 *     ?GetValue@ShoulderTap@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801BB830 (-GetValue@ShoulderTap@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?GetValue@ShoulderTapAudio@Taskbar@SystemSettings@@UEAA_NXZ @ 0x1801BB860 (-GetValue@ShoulderTapAudio@Taskbar@SystemSettings@@UEAA_NXZ.c)
 *     ?get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801BD110 (-get_IsEnabled@ShoulderTapAudio@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::IsShoulderTapEnabled(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           (LPCSTR)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced\\People\\ShoulderTap",
           (LPCSTR)L"ShoulderTap");
}
