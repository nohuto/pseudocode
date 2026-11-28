/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__ @ 0x180006E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_ColorSingleton__()
{
  InitializeCriticalSectionEx(&stru_180335430, 0, 0);
  dword_180335458 = 0;
  InitializeCriticalSectionEx(&stru_180335460, 0, 0);
  qword_180335488 = 0LL;
  qword_180335498 = 0LL;
  qword_1803354A8 = 0LL;
  qword_1803354B8 = 0LL;
  qword_180335420 = (__int64)&qword_180335418;
  qword_180335418 = (__int64)&qword_180335418;
  SystemSettings::Personalization::g_ColorSingleton = &SystemSettings::Personalization::ColorSingleton::`vftable';
  byte_180335490 = 0;
  dword_1803354A0 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__);
}
