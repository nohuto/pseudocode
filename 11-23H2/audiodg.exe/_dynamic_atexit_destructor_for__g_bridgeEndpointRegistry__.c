/*
 * XREFs of _dynamic_atexit_destructor_for__g_bridgeEndpointRegistry__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@UBridgeEndpointRecord@@V?$allocator@UBridgeEndpointRecord@@@std@@@std@@AEAAXXZ
 */

void dynamic_atexit_destructor_for__g_bridgeEndpointRegistry__()
{
  std::vector<BridgeEndpointRecord>::_Tidy((__int64)&g_bridgeEndpointRegistry);
}
