/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_TouchKeyboardCustomThemeSingleton__ @ 0x180008F10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_TouchKeyboardCustomThemeSingleton__()
{
  InitializeCriticalSectionEx(&stru_180336D70, 0, 0);
  dword_180336D98 = 0;
  InitializeCriticalSectionEx(&stru_180336DA0, 0, 0);
  qword_180336D60 = (__int64)&qword_180336D58;
  qword_180336D58 = (__int64)&qword_180336D58;
  SystemSettings::Personalization::g_TouchKeyboardCustomThemeSingleton = &SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::`vftable';
  qword_180336DC8 = 0LL;
  byte_180336DD0 = 0;
  qword_180336DD8 = 0LL;
  dword_180336DE0 = -2147418113;
  qword_180336DE8 = 0LL;
  xmmword_180336E00 = (__int128)_mm_load_si128((const __m128i *)&_xmm);
  LOWORD(xmmword_180336DF0) = 0;
  xmmword_180336E20 = xmmword_180336E00;
  LOWORD(xmmword_180336E10) = 0;
  xmmword_180336E40 = xmmword_180336E00;
  LOWORD(xmmword_180336E30) = 0;
  xmmword_180336E60 = xmmword_180336E00;
  LOWORD(xmmword_180336E50) = 0;
  xmmword_180336E80 = xmmword_180336E00;
  LOWORD(qword_180336E70) = 0;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_TouchKeyboardCustomThemeSingleton__);
}
