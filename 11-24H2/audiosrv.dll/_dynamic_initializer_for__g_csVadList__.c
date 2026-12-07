/*
 * XREFs of _dynamic_initializer_for__g_csVadList__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__g_csVadList__()
{
  InitializeCriticalSectionEx(&g_csVadList, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_csVadList__);
}
