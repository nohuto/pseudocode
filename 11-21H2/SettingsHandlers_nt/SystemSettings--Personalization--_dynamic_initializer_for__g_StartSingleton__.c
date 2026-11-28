/*
 * XREFs of SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__ @ 0x1800070E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::Personalization::_dynamic_initializer_for__g_StartSingleton__()
{
  InitializeCriticalSectionEx(&stru_1803359A0, 0, 0);
  dword_1803359C8 = 0;
  InitializeCriticalSectionEx(&stru_1803359D0, 0, 0);
  qword_1803359F8 = 0LL;
  qword_180335A08 = 0LL;
  qword_180335990 = (__int64)&qword_180335988;
  qword_180335988 = (__int64)&qword_180335988;
  SystemSettings::Personalization::g_StartSingleton = &SystemSettings::Personalization::CStartSingleton::`vftable';
  byte_180335A00 = 0;
  dword_180335A10 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_StartSingleton__);
}
