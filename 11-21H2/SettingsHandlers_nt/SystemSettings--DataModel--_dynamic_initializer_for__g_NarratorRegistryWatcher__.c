/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__ @ 0x180005580
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180333E10, 0, 0);
  dword_180333E38 = 0;
  InitializeCriticalSectionEx(&stru_180333E40, 0, 0);
  qword_180333E68 = 0LL;
  qword_180333E78 = 0LL;
  qword_180333E98 = 0LL;
  qword_180333E00 = (__int64)&qword_180333DF8;
  qword_180333DF8 = (__int64)&qword_180333DF8;
  off_180333DE0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180333E88 = (__int64)L"Software\\Microsoft\\Narrator";
  byte_180333E70 = 0;
  dword_180333E80 = -2147418113;
  byte_180333E90 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcher__);
}
