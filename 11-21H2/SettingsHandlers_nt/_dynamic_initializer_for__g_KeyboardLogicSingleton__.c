/*
 * XREFs of _dynamic_initializer_for__g_KeyboardLogicSingleton__ @ 0x1800061A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_KeyboardLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334560, 0, 0);
  dword_180334588 = 0;
  InitializeCriticalSectionEx(&stru_180334590, 0, 0);
  qword_1803345B8 = 0LL;
  qword_1803345C8 = 0LL;
  qword_1803345D8 = 0LL;
  qword_180334600 = 0LL;
  qword_180334608 = 0LL;
  qword_180334610 = 0LL;
  qword_180334618 = 0LL;
  qword_180334640 = 0LL;
  qword_180334550 = (__int64)&qword_180334548;
  qword_180334548 = (__int64)&qword_180334548;
  g_KeyboardLogicSingleton = &CKeyboardLogicSingleton::`vftable';
  byte_1803345C0 = 0;
  dword_1803345D0 = -2147418113;
  xmmword_1803345E0 = 0LL;
  xmmword_1803345F0 = 0LL;
  xmmword_180334620 = 0LL;
  xmmword_180334630 = 0LL;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__);
}
