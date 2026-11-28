/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__ @ 0x1800065F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_RegionFormatNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334890, 0, 0);
  dword_1803348B8 = 0;
  InitializeCriticalSectionEx(&stru_1803348C0, 0, 0);
  qword_1803348E8 = 0LL;
  qword_1803348F8 = 0LL;
  qword_180334880 = (__int64)&qword_180334878;
  qword_180334878 = (__int64)&qword_180334878;
  byte_1803348F0 = 0;
  SystemSettings::DataModel::g_RegionFormatNotificationSingleton = &SystemSettings::DataModel::CRegionFormatNotificationSingleton::`vftable';
  dword_180334900 = -2147418113;
  InitializeCriticalSectionEx(&stru_180334908, 0, 0);
  byte_180334930 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_RegionFormatNotificationSingleton__);
}
