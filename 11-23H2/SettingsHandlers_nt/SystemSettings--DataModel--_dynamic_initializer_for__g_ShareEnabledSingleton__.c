/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x180005F70
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(&SystemSettings::DataModel::g_ShareEnabledSingleton);
  byte_1803866F8 = 0;
  SystemSettings::DataModel::g_ShareEnabledSingleton = (__int64)&SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  dword_1803866FC = 5;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ShareEnabledSingleton__);
}
