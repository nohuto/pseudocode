/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__ @ 0x180005EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ShareEnabledSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334230, 0, 0);
  dword_180334258 = 0;
  InitializeCriticalSectionEx(&stru_180334260, 0, 0);
  qword_180334288 = 0LL;
  qword_180334298 = 0LL;
  qword_180334220 = (__int64)&qword_180334218;
  qword_180334218 = (__int64)&qword_180334218;
  SystemSettings::DataModel::g_ShareEnabledSingleton = &SystemSettings::NotificationsDataModel::CTrayEnabledSingleton::`vftable';
  byte_180334290 = 0;
  dword_1803342A0 = -2147418113;
  byte_1803342A8 = 0;
  dword_1803342AC = 5;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ShareEnabledSingleton__);
}
