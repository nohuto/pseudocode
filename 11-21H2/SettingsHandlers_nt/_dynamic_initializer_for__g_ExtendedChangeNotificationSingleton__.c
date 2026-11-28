/*
 * XREFs of _dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__ @ 0x180009A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_ExtendedChangeNotificationSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803376F0, 0, 0);
  dword_180337718 = 0;
  InitializeCriticalSectionEx(&stru_180337720, 0, 0);
  qword_180337748 = 0LL;
  qword_180337758 = 0LL;
  dword_180337788 = 0;
  qword_1803376E0 = (__int64)&qword_1803376D8;
  qword_1803376D8 = (__int64)&qword_1803376D8;
  qword_180337780 = 0LL;
  qword_180337778 = (__int64)&qword_180337770;
  qword_180337770 = (__int64)&qword_180337770;
  g_ExtendedChangeNotificationSingleton = &CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_180337768 = (__int64)&CExtendedChangeNotificationSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  byte_180337750 = 0;
  dword_180337760 = -2147418113;
  dword_1803376C8 = 4;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_ExtendedChangeNotificationSingleton__);
}
