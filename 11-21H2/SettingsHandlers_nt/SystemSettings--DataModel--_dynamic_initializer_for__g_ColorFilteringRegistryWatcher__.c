/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__ @ 0x180003D30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_ColorFilteringRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_1803335C0, 0, 0);
  dword_1803335E8 = 0;
  InitializeCriticalSectionEx(&stru_1803335F0, 0, 0);
  qword_180333618 = 0LL;
  qword_180333628 = 0LL;
  qword_180333648 = 0LL;
  qword_1803335B0 = (__int64)&qword_1803335A8;
  qword_1803335A8 = (__int64)&qword_1803335A8;
  off_180333590 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180333638 = (__int64)L"Software\\Microsoft\\ColorFiltering";
  byte_180333620 = 0;
  dword_180333630 = -2147418113;
  byte_180333640 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_ColorFilteringRegistryWatcher__);
}
