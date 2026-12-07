/*
 * XREFs of SystemSettings::ShellMode::_dynamic_atexit_destructor_for__g_ShellModeSingleton__
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ
 */

int SystemSettings::ShellMode::_dynamic_atexit_destructor_for__g_ShellModeSingleton__()
{
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::~CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>((__int64)SystemSettings::ShellMode::g_ShellModeSingleton);
}
