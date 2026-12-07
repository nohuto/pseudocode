/*
 * XREFs of Endpoint_IsProxyEndpoint
 * Callers:
 *     TR_Create
 * Callees:
 *     <none>
 */

char __fastcall Endpoint_IsProxyEndpoint(__int64 a1)
{
  return *(_BYTE *)(a1 + 1344);
}
