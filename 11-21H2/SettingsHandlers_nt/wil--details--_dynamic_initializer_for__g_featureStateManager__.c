/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180003320
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  xmmword_180331050 = 0LL;
  xmmword_180331060 = 0LL;
  InitializeCriticalSectionEx(&stru_180331070, 0, 0);
  qword_1803310D8 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_180331098 = 0LL;
  xmmword_1803310A8 = 0LL;
  xmmword_1803310B8 = 0LL;
  xmmword_1803310C8 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
