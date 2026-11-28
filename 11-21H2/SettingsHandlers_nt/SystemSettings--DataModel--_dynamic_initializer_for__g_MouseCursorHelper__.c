/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__ @ 0x180004060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_MouseCursorHelper__()
{
  InitializeCriticalSectionEx(&stru_1803337C0, 0, 0);
  dword_1803337E8 = 0;
  InitializeCriticalSectionEx(&stru_1803337F0, 0, 0);
  qword_180333818 = 0LL;
  qword_180333828 = 0LL;
  qword_180333838 = 0LL;
  *(_DWORD *)&Data = 0;
  qword_180333848 = 0LL;
  qword_1803337B0 = (__int64)&qword_1803337A8;
  qword_1803337A8 = (__int64)&qword_1803337A8;
  off_180333790 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  byte_180333820 = 0;
  dword_180333830 = -2147418113;
  dword_180333840 = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__);
}
