/*
 * XREFs of wil::details::_dynamic_initializer_for__g_featureStateManager__ @ 0x180010F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int wil::details::_dynamic_initializer_for__g_featureStateManager__()
{
  InitializeCriticalSectionEx(&stru_1803F1C20, 0, 0);
  qword_1803F1C68 = 0LL;
  xmmword_1803F1C48 = 0LL;
  xmmword_1803F1C58 = 0LL;
  InitializeCriticalSectionEx(&stru_1803F1C70, 0, 0);
  qword_1803F1CD8 = 0LL;
  wil::details::g_featureStateManager = 1;
  xmmword_1803F1C98 = 0LL;
  xmmword_1803F1CA8 = 0LL;
  *(_OWORD *)&xmmword_1803F1CB8 = 0LL;
  xmmword_1803F1CC8 = 0LL;
  return atexit((void (__cdecl *)())wil::details::_dynamic_atexit_destructor_for__g_featureStateManager__);
}
