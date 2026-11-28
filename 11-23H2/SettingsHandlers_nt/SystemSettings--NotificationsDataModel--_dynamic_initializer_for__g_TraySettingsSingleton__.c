/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x1800062B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__()
{
  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>(&SystemSettings::NotificationsDataModel::g_TraySettingsSingleton);
  dword_180386838 = 2;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = &SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  qword_1803868D8 = 0LL;
  word_1803868E0 = 0;
  qword_1803868E8 = 0LL;
  qword_1803868F0 = 0LL;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__);
}
