/*
 * XREFs of ?IsTaskbarSizeMoveRestricted@TaskbarSettingsSingleton@Taskbar@SystemSettings@@QEAA_NXZ @ 0x1801BE070
 * Callers:
 *     ?get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801BD2C0 (-get_IsEnabled@TaskbarLocation@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801BD320 (-get_IsEnabled@TaskbarLock@Taskbar@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::Taskbar::TaskbarSettingsSingleton::IsTaskbarSizeMoveRestricted(
        SystemSettings::Taskbar::TaskbarSettingsSingleton *this)
{
  return SHRegGetBoolValueFromHKCUHKLM(
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\Explorer",
           L"LockTaskbar");
}
