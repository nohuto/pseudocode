/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__ @ 0x180003A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_cursorIndicatorRegistryWatcher__()
{
  InitializeCriticalSectionEx(&stru_180333370, 0, 0);
  dword_180333398 = 0;
  InitializeCriticalSectionEx(&stru_1803333A0, 0, 0);
  qword_1803333C8 = 0LL;
  qword_1803333D8 = 0LL;
  qword_1803333F8 = 0LL;
  qword_180333360 = (__int64)&qword_180333358;
  qword_180333358 = (__int64)&qword_180333358;
  off_180333340 = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  qword_1803333E8 = (__int64)L"Software\\Microsoft\\Accessibility\\CursorIndicator";
  byte_1803333D0 = 0;
  dword_1803333E0 = -2147418113;
  byte_1803333F0 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_cursorIndicatorRegistryWatcher__);
}
