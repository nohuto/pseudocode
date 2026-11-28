/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__ @ 0x1800097F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__()
{
  InitializeCriticalSectionEx(&stru_1803374B0, 0, 0);
  dword_1803374D8 = 0;
  InitializeCriticalSectionEx(&stru_1803374E0, 0, 0);
  qword_180337508 = 0LL;
  qword_180337518 = 0LL;
  hWnd = 0LL;
  qword_180337538 = 0LL;
  qword_1803374A0 = (__int64)&qword_180337498;
  qword_180337498 = (__int64)&qword_180337498;
  SystemSettings::DataModel::g_WorkerWindowSingletonSta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  byte_180337510 = 0;
  LODWORD(dword_180337520) = -2147418113;
  dword_180337530 = 8;
  dword_180337488 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__);
}
