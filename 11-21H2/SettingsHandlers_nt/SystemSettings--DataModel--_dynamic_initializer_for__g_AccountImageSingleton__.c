/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__ @ 0x1800098B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_AccountImageSingleton__()
{
  InitializeCriticalSectionEx(&stru_180337580, 0, 0);
  dword_1803375A8 = 0;
  InitializeCriticalSectionEx(&stru_1803375B0, 0, 0);
  qword_1803375D8 = 0LL;
  qword_1803375E8 = 0LL;
  qword_1803375F8 = 0LL;
  qword_180337570 = (__int64)&qword_180337568;
  qword_180337568 = (__int64)&qword_180337568;
  SystemSettings::DataModel::g_AccountImageSingleton = &SystemSettings::DataModel::CAccountImageSingleton::`vftable';
  byte_1803375E0 = 0;
  dword_1803375F0 = -2147418113;
  byte_180337600 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_AccountImageSingleton__);
}
