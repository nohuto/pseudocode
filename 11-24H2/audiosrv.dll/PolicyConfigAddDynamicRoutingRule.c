/*
 * XREFs of PolicyConfigAddDynamicRoutingRule
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRule@DynamicAudioEndpointManager@@QEAAJPEAXPEAU_DynamicRoutingRule@@PEA_J@Z
 */

__int64 __fastcall PolicyConfigAddDynamicRoutingRule(
        DynamicAudioEndpointManager *a1,
        struct _DynamicRoutingRule *a2,
        __int64 *a3)
{
  return DynamicAudioEndpointManager::AddRule(a1, a1, a2, a3);
}
