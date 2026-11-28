/*
 * XREFs of SystemSettings::DataModel::_anonymous_namespace_::_dynamic_initializer_for__g_narratorLogicSingleton__ @ 0x180005810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_anonymous_namespace_::_dynamic_initializer_for__g_narratorLogicSingleton__()
{
  InitializeCriticalSectionEx(&stru_180333CB0, 0, 0);
  dword_180333CD8 = 0;
  InitializeCriticalSectionEx(&stru_180333CE0, 0, 0);
  qword_180333D08 = 0LL;
  qword_180333D18 = 0LL;
  qword_180333CA0 = (__int64)&qword_180333C98;
  qword_180333C98 = (__int64)&qword_180333C98;
  byte_180333D10 = 0;
  dword_180333D20 = -2147418113;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_anonymous_namespace_::_dynamic_atexit_destructor_for__g_narratorLogicSingleton__);
}
