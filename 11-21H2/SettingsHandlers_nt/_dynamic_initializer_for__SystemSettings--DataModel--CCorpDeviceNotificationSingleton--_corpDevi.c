/*
 * XREFs of _dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__ @ 0x180009100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__()
{
  InitializeCriticalSectionEx(&stru_180336F70, 0, 0);
  dword_180336F98 = 0;
  InitializeCriticalSectionEx(&stru_180336FA0, 0, 0);
  qword_180336FC8 = 0LL;
  qword_180336FD8 = 0LL;
  word_180336FE8 = 0;
  qword_180337030 = 0LL;
  qword_180336F60 = (__int64)&qword_180336F58;
  qword_180336F58 = (__int64)&qword_180336F58;
  byte_180336FD0 = 0;
  SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance = &SystemSettings::DataModel::CCorpDeviceNotificationSingletonInstance::`vftable';
  dword_180336FE0 = -2147418113;
  xmmword_180336FF0 = 0LL;
  xmmword_180337000 = 0LL;
  xmmword_180337010 = 0LL;
  xmmword_180337020 = 0LL;
  InitializeCriticalSectionEx(&stru_180337038, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance__);
}
