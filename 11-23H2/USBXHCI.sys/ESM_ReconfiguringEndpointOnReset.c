/*
 * XREFs of ESM_ReconfiguringEndpointOnReset
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_OnResetEndpointConfigure
 */

__int64 __fastcall ESM_ReconfiguringEndpointOnReset(__int64 a1)
{
  Endpoint_OnResetEndpointConfigure(*(_QWORD **)(a1 + 960));
  return 1000LL;
}
