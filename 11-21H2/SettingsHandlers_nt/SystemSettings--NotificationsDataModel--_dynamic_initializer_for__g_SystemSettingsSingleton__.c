/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__ @ 0x180006100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_SystemSettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803344B0, 0, 0);
  dword_1803344D8 = 0;
  InitializeCriticalSectionEx(&stru_1803344E0, 0, 0);
  qword_180334508 = 0LL;
  qword_180334518 = 0LL;
  qword_1803344A0 = (__int64)&qword_180334498;
  qword_180334498 = (__int64)&qword_180334498;
  SystemSettings::NotificationsDataModel::g_SystemSettingsSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180334510 = 0;
  LODWORD(dword_180334520) = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_SystemSettingsSingleton__);
}
