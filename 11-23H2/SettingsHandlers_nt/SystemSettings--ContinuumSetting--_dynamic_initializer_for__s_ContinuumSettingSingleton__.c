/*
 * XREFs of SystemSettings::ContinuumSetting::_dynamic_initializer_for__s_ContinuumSettingSingleton__ @ 0x180008A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::ContinuumSetting::_dynamic_initializer_for__s_ContinuumSettingSingleton__()
{
  InitializeCriticalSectionEx(&stru_18037EC30, 0, 0);
  dword_18037EC58 = 0;
  InitializeCriticalSectionEx(&stru_18037EC60, 0, 0);
  qword_18037EC88 = 0LL;
  qword_18037EC98 = 0LL;
  dword_18037ECB8 = 0;
  dword_18037ECBC = 0;
  qword_18037EC20 = (__int64)&qword_18037EC18;
  qword_18037EC18 = (__int64)&qword_18037EC18;
  off_18037EC00 = &SystemSettings::ContinuumSetting::CContinuumSettingSingleton::`vftable';
  byte_18037EC90 = 0;
  dword_18037ECA0 = -2147418113;
  xmmword_18037ECA8 = 0LL;
  dword_18037ECC8 = 10000;
  dword_18037EC08 = 2;
  return atexit((void (__cdecl *)())SystemSettings::ContinuumSetting::_dynamic_atexit_destructor_for__s_ContinuumSettingSingleton__);
}
