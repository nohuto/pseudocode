/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__ @ 0x1800041C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_OSKRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180333A70, 0, 0);
  dword_180333A98 = 0;
  InitializeCriticalSectionEx(&stru_180333AA0, 0, 0);
  qword_180333AC8 = 0LL;
  qword_180333AD8 = 0LL;
  qword_180333AF8 = 0LL;
  qword_180333A60 = (__int64)&qword_180333A58;
  qword_180333A58 = (__int64)&qword_180333A58;
  off_180333A40 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180333AE8 = (__int64)L"Software\\Microsoft\\Osk";
  byte_180333AD0 = 0;
  dword_180333AE0 = -2147418113;
  byte_180333AF0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__);
}
