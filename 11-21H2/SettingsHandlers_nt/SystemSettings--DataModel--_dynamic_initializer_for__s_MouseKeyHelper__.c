/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__ @ 0x180004120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__s_MouseKeyHelper__()
{
  InitializeCriticalSectionEx(&stru_1803339C0, 0, 0);
  dword_1803339E8 = 0;
  InitializeCriticalSectionEx(&stru_1803339F0, 0, 0);
  qword_180333A18 = 0LL;
  qword_180333A28 = 0LL;
  qword_1803339B0 = (__int64)&qword_1803339A8;
  qword_1803339A8 = (__int64)&qword_1803339A8;
  off_180333990 = &SystemSettings::DataModel::CMouseKeySettingHelper::`vftable';
  byte_180333A20 = 0;
  dword_180333A30 = -2147418113;
  byte_180333A38 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_MouseKeyHelper__);
}
