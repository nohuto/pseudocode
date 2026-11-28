/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__ @ 0x180009730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__()
{
  InitializeCriticalSectionEx(&stru_1803373E0, 0, 0);
  dword_180337408 = 0;
  InitializeCriticalSectionEx(&stru_180337410, 0, 0);
  qword_180337438 = 0LL;
  qword_180337448 = 0LL;
  hwnd = 0LL;
  qword_180337468 = 0LL;
  qword_1803373D0 = (__int64)&qword_1803373C8;
  qword_1803373C8 = (__int64)&qword_1803373C8;
  SystemSettings::DataModel::g_WorkerWindowSingletonMta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  byte_180337440 = 0;
  dword_180337450 = -2147418113;
  dword_180337460 = 4096;
  dword_1803373B8 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__);
}
