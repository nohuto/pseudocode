/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180006270
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(&SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton);
  byte_1803869A8 = 1;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TrayEnabledSingleton__);
}
