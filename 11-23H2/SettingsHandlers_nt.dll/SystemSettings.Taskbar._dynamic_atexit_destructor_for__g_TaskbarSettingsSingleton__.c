/*
 * XREFs of SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??1TaskbarSettingsSingleton@Taskbar@SystemSettings@@UEAA@XZ
 */

void SystemSettings::Taskbar::_dynamic_atexit_destructor_for__g_TaskbarSettingsSingleton__()
{
  SystemSettings::Taskbar::TaskbarSettingsSingleton::~TaskbarSettingsSingleton((SystemSettings::Taskbar::TaskbarSettingsSingleton *)&SystemSettings::Taskbar::g_TaskbarSettingsSingleton);
}
