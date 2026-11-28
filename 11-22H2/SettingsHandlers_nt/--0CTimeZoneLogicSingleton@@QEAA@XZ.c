/*
 * XREFs of ??0CTimeZoneLogicSingleton@@QEAA@XZ @ 0x1800D7FC8
 * Callers:
 *     _dynamic_initializer_for__g_TimeZoneLogicSingleton__ @ 0x180006560 (_dynamic_initializer_for__g_TimeZoneLogicSingleton__.c)
 * Callees:
 *     ??0?$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ @ 0x180052F9C (--0-$CSingletonHelper@_N@DataModel@SystemSettings@@QEAA@XZ.c)
 */

CTimeZoneLogicSingleton *__fastcall CTimeZoneLogicSingleton::CTimeZoneLogicSingleton(CTimeZoneLogicSingleton *this)
{
  CTimeZoneLogicSingleton *result; // rax

  SystemSettings::DataModel::CSingletonHelper<bool>::CSingletonHelper<bool>((__int64)g_TimeZoneLogicSingleton);
  *(_WORD *)&word_180386F28 = 257;
  qword_180386F20 = 0LL;
  qword_180386F18 = (__int64)&qword_180386F10;
  qword_180386F10 = (__int64)&qword_180386F10;
  xmmword_180387030 = 0LL;
  g_TimeZoneLogicSingleton[0] = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<unsigned long>'};
  xmmword_180387040 = 0LL;
  qword_180386F08 = (__int64)&CTimeZoneLogicSingleton::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::WINDOWPROC_PARAMS>::CCallback'};
  word_180387050 = 0;
  InitializeCriticalSectionEx(&stru_180387058, 0, 0);
  result = (CTimeZoneLogicSingleton *)g_TimeZoneLogicSingleton;
  qword_180387080 = 0LL;
  dword_180387088 = 0;
  word_180386F2A = 0;
  return result;
}
