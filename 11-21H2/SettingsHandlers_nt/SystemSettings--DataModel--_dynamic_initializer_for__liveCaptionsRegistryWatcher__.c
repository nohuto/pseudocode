/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsRegistryWatcher__ @ 0x180003B20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__liveCaptionsRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180333430, 0, 0);
  dword_180333458 = 0;
  InitializeCriticalSectionEx(&stru_180333460, 0, 0);
  qword_180333488 = 0LL;
  qword_180333498 = 0LL;
  qword_1803334B8 = 0LL;
  qword_180333420 = (__int64)&qword_180333418;
  qword_180333418 = (__int64)&qword_180333418;
  off_180333400 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_1803334A8 = (__int64)&pszDefault;
  byte_180333490 = 0;
  dword_1803334A0 = -2147418113;
  byte_1803334B0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__liveCaptionsRegistryWatcher__);
}
