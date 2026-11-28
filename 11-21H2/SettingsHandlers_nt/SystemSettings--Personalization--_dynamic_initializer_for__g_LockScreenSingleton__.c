/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__ @ 0x180006F20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_LockScreenSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803354F0, 0, 0);
  dword_180335518 = 0;
  InitializeCriticalSectionEx(&stru_180335520, 0, 0);
  qword_180335548 = 0LL;
  qword_180335558 = 0LL;
  qword_180335568 = 0LL;
  qword_1803354E0 = (__int64)&qword_1803354D8;
  qword_1803354D8 = (__int64)&qword_1803354D8;
  SystemSettings::Personalization::g_LockScreenSingleton = &SystemSettings::Personalization::LockScreenSingleton::`vftable';
  byte_180335550 = 0;
  dword_180335560 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_LockScreenSingleton__);
}
