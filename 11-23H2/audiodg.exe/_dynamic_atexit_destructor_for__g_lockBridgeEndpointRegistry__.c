/*
 * XREFs of _dynamic_atexit_destructor_for__g_lockBridgeEndpointRegistry__
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__g_lockBridgeEndpointRegistry__()
{
  DeleteCriticalSection(&g_lockBridgeEndpointRegistry);
}
