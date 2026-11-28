/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__ @ 0x180005640
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_NarratorRegistryWatcherNoRoam__()
{
  InitializeCriticalSectionEx(&stru_180333ED0, 0, 0);
  dword_180333EF8 = 0;
  InitializeCriticalSectionEx(&stru_180333F00, 0, 0);
  qword_180333F28 = 0LL;
  qword_180333F38 = 0LL;
  qword_180333F58 = 0LL;
  qword_180333EC0 = (__int64)&qword_180333EB8;
  qword_180333EB8 = (__int64)&qword_180333EB8;
  off_180333EA0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180333F48 = (__int64)L"Software\\Microsoft\\Narrator\\NoRoam";
  byte_180333F30 = 0;
  dword_180333F40 = -2147418113;
  byte_180333F50 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_NarratorRegistryWatcherNoRoam__);
}
