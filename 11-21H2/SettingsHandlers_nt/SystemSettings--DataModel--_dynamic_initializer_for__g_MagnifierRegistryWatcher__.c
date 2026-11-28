/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__ @ 0x180004D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MagnifierRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180333BF0, 0, 0);
  dword_180333C18 = 0;
  InitializeCriticalSectionEx(&stru_180333C20, 0, 0);
  qword_180333C48 = 0LL;
  qword_180333C58 = 0LL;
  qword_180333C78 = 0LL;
  qword_180333BE0 = (__int64)&qword_180333BD8;
  qword_180333BD8 = (__int64)&qword_180333BD8;
  off_180333BC0 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180333C68 = (__int64)L"Software\\Microsoft\\ScreenMagnifier";
  byte_180333C50 = 0;
  dword_180333C60 = -2147418113;
  byte_180333C70 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MagnifierRegistryWatcher__);
}
