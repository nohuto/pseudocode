/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__ @ 0x180009650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_AppsFolderNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_180337310, 0, 0);
  dword_180337338 = 0;
  InitializeCriticalSectionEx(&stru_180337340, 0, 0);
  qword_180337368 = 0LL;
  qword_180337378 = 0LL;
  dword_1803373A8 = 0;
  qword_180337300 = (__int64)&qword_1803372F8;
  qword_1803372F8 = (__int64)&qword_1803372F8;
  qword_1803373A0 = 0LL;
  qword_180337398 = (__int64)&qword_180337390;
  qword_180337390 = (__int64)&qword_180337390;
  SystemSettings::DataModel::g_AppsFolderNotificationSingleton = &SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180337388 = (__int64)&SystemSettings::DataModel::CAppsFolderNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_180337370 = 0;
  dword_180337380 = -2147418113;
  dword_1803372E8 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AppsFolderNotificationSingleton__);
}
