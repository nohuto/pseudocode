/*
 * XREFs of _dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x180009980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_LockScreenBackgroundUpdatingSingleton__()
{
  InitializeCriticalSectionEx(&stru_180337640, 0, 0);
  dword_180337668 = 0;
  InitializeCriticalSectionEx(&stru_180337670, 0, 0);
  qword_180337698 = 0LL;
  qword_1803376A8 = 0LL;
  qword_180337630 = (__int64)&qword_180337628;
  qword_180337628 = (__int64)&qword_180337628;
  byte_1803376A0 = 0;
  dword_1803376B0 = -2147418113;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__);
}
