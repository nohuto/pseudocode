/*
 * XREFs of SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__ @ 0x180006030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::NotificationsDataModel::_dynamic_initializer_for__g_TraySettingsSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334330, 0, 0);
  dword_180334358 = 0;
  InitializeCriticalSectionEx(&stru_180334360, 0, 0);
  qword_180334388 = 0LL;
  qword_180334398 = 0LL;
  qword_1803343A8 = 0LL;
  word_1803343B0 = 0;
  qword_180334320 = (__int64)&qword_180334318;
  qword_180334318 = (__int64)&qword_180334318;
  SystemSettings::NotificationsDataModel::g_TraySettingsSingleton = &SystemSettings::NotificationsDataModel::CTraySettingsSingleton::`vftable';
  qword_1803343B8 = 0LL;
  qword_1803343C0 = 0LL;
  byte_180334390 = 0;
  dword_1803343A0 = -2147418113;
  dword_180334308 = 2;
  return atexit((void (__cdecl *)())SystemSettings::NotificationsDataModel::_dynamic_atexit_destructor_for__g_TraySettingsSingleton__);
}
