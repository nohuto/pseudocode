/*
 * XREFs of SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__ @ 0x180009C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::MultiTasking::_dynamic_initializer_for__g_AeroSnapSingleton__()
{
  InitializeCriticalSectionEx(&stru_180337940, 0, 0);
  dword_180337968 = 0;
  InitializeCriticalSectionEx(&stru_180337970, 0, 0);
  qword_180337998 = 0LL;
  qword_1803379A8 = 0LL;
  qword_1803379B8 = 0LL;
  word_1803379C0 = 0;
  qword_180337930 = (__int64)&qword_180337928;
  qword_180337928 = (__int64)&qword_180337928;
  SystemSettings::MultiTasking::g_AeroSnapSingleton = &SystemSettings::MultiTasking::AeroSnapSingleton::`vftable';
  byte_1803379A0 = 0;
  dword_1803379B0 = -2147418113;
  byte_1803379C2 = 0;
  return atexit((void (__cdecl *)())SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__);
}
