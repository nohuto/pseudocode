/*
 * XREFs of ?ProcessProducerDisconnect@CFlipManager@@IEAAXXZ
 * Callers:
 *     ?Close@CFlipManager@@MEAAJPEAU_EPROCESS@@PEAX_K2@Z
 *     ?DisconnectEndpoint@FlipManagerObject@@QEAAJ_N@Z
 * Callees:
 *     ?Clear@CBackchannelManager@@QEAAXXZ
 *     ?RemoveAllResourceStates@CEndpointResourceStateManager@@QEAAXXZ
 */

void __fastcall CFlipManager::ProcessProducerDisconnect(CBackchannelManager **this)
{
  CEndpointResourceStateManager::RemoveAllResourceStates((CEndpointResourceStateManager *)(this + 7));
  CBackchannelManager::Clear(this[28]);
  this[5] = 0LL;
}
