/*
 * XREFs of _dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180006230
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int dynamic_initializer_for__g_SystemSettingsSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(&g_SystemSettingsSingleton);
  g_SystemSettingsSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_SystemSettingsSingleton__);
}
