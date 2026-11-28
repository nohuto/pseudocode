/*
 * XREFs of _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x1800066B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__g_TimeZoneLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180334980, 0, 0);
  dword_1803349A8 = 0;
  InitializeCriticalSectionEx(&stru_1803349B0, 0, 0);
  qword_1803349D8 = 0LL;
  qword_180334970 = (__int64)&qword_180334968;
  qword_180334968 = (__int64)&qword_180334968;
  byte_1803349E0 = 0;
  qword_180334A10 = 0LL;
  qword_1803349E8 = 0LL;
  qword_180334A08 = (__int64)&qword_180334A00;
  qword_180334A00 = (__int64)&qword_180334A00;
  dword_1803349F0 = -2147418113;
  g_TimeZoneLogicSingleton = &CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  qword_1803349F8 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  *(_WORD *)&word_180334A18 = 257;
  xmmword_180334B20 = 0LL;
  xmmword_180334B30 = 0LL;
  word_180334B40 = 0;
  InitializeCriticalSectionEx(&stru_180334B48, 0, 0);
  qword_180334B70 = 0LL;
  dword_180334B78 = 0;
  word_180334A1A = 0;
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_TimeZoneLogicSingleton__);
}
