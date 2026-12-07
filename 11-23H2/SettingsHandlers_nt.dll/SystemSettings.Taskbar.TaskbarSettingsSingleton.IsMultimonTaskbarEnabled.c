/*
 * XREFs of ?IsMultimonTaskbarEnabled@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ
 * Callers:
 *     ?EnsureValuesInitialized@TaskbarLocation@Taskbar@SystemSettings@@AEAAJXZ
 *     ?get_IsEnabled@MultiMonTaskbarMode@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsEnabled@TaskbarGlommingLevel@Taskbar@SystemSettings@@UEAAJPEAE@Z
 *     ?GetValue@TaskbarLocation@Taskbar@SystemSettings@@AEAAKXZ
 * Callees:
 *     ?GetMultiMonTaskbarState@TrayCommon@@YA?AW4MultiMonTaskbarState@1@XZ
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::IsMultimonTaskbarEnabled(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  return (unsigned int)TrayCommon::GetMultiMonTaskbarState() == 2;
}
