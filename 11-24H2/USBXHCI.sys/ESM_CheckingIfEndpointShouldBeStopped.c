/*
 * XREFs of ESM_CheckingIfEndpointShouldBeStopped
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_SM_WasDoorbellRungSinceMappingStart
 */

__int64 __fastcall ESM_CheckingIfEndpointShouldBeStopped(__int64 a1)
{
  return Endpoint_SM_WasDoorbellRungSinceMappingStart(*(_QWORD *)(a1 + 960));
}
