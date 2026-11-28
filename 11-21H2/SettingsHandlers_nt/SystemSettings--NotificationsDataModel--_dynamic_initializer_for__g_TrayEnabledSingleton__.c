/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__ @ 0x180005F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TrayEnabledSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334400, 0, 0);
  dword_180334428 = 0;
  InitializeCriticalSectionEx(&stru_180334430, 0, 0);
  qword_180334458 = 0LL;
  qword_180334468 = 0LL;
  qword_1803343F0 = (__int64)&qword_1803343E8;
  qword_1803343E8 = (__int64)&qword_1803343E8;
  SystemSettings::NotificationsDataModel::g_TrayEnabledSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180334460 = 0;
  dword_180334470 = -2147418113;
  byte_180334478 = 1;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TrayEnabledSingleton__);
}
