/*
 * XREFs of SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__ @ 0x180009CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::ContinuumSetting::_dynamic_initializer_for__g_ContinuumSettingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180337A00, 0, 0);
  dword_180337A28 = 0;
  InitializeCriticalSectionEx(&stru_180337A30, 0, 0);
  qword_180337A58 = 0LL;
  qword_180337A68 = 0LL;
  qword_180337A78 = 0LL;
  qword_180337A80 = 0LL;
  dword_180337A88 = 0;
  dword_180337A8C = 0;
  qword_1803379F0 = (__int64)&qword_1803379E8;
  qword_1803379E8 = (__int64)&qword_1803379E8;
  SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  byte_180337A60 = 0;
  dword_180337A70 = -2147418113;
  dword_180337A98 = 10000;
  dword_1803379D8 = 2;
  return atexit((void (__cdecl *)())SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__g_ContinuumSettingSingleton__);
}
