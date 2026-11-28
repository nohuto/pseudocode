/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_TouchKeyboardSingleton__ @ 0x180009030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_TouchKeyboardSingleton__()
{
  InitializeCriticalSectionEx(&stru_180336EC0, 0, 0);
  dword_180336EE8 = 0;
  InitializeCriticalSectionEx(&stru_180336EF0, 0, 0);
  qword_180336F18 = 0LL;
  qword_180336F28 = 0LL;
  dword_180336F38 = 0;
  qword_180336EB0 = (__int64)&qword_180336EA8;
  qword_180336EA8 = (__int64)&qword_180336EA8;
  SystemSettings::Personalization::g_TouchKeyboardSingleton = &SystemSettings::Personalization::TouchKeyboardSingleton::`vftable';
  byte_180336F20 = 0;
  dword_180336F30 = -2147418113;
  word_180336F3C = 1;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_TouchKeyboardSingleton__);
}
