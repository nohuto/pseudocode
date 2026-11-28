/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__ @ 0x1800042C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_allKeyboardRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180333B30, 0, 0);
  dword_180333B58 = 0;
  InitializeCriticalSectionEx(&stru_180333B60, 0, 0);
  qword_180333B88 = 0LL;
  qword_180333B98 = 0LL;
  qword_180333BB8 = 0LL;
  qword_180333B20 = (__int64)&qword_180333B18;
  qword_180333B18 = (__int64)&qword_180333B18;
  off_180333B00 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_180333BA8 = (__int64)L"Control Panel\\Accessibility";
  byte_180333B90 = 0;
  dword_180333BA0 = -2147418113;
  byte_180333BB0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_allKeyboardRegistryWatcher__);
}
