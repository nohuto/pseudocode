/*
 * XREFs of ?BeginBindOperation@BindEngine@Ndis@@SAXXZ
 * Callers:
 *     NdisReEnumerateProtocolBindings
 * Callees:
 *     <none>
 */

void Ndis::BindEngine::BeginBindOperation(void)
{
  _InterlockedIncrement((volatile signed __int32 *)&Ndis::BindEngine::s_NumBindOperationsInProgress);
}
