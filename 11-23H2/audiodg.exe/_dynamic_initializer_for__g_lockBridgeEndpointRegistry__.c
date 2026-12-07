/*
 * XREFs of _dynamic_initializer_for__g_lockBridgeEndpointRegistry__
 * Callers:
 *     <none>
 * Callees:
 *     atexit
 */

int dynamic_initializer_for__g_lockBridgeEndpointRegistry__()
{
  InitializeCriticalSectionEx(&g_lockBridgeEndpointRegistry, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__g_lockBridgeEndpointRegistry__);
}
