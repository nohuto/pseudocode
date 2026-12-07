/*
 * XREFs of ESM_ResettingEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_SM_ResetEndpoint
 */

__int64 __fastcall ESM_ResettingEndpoint(__int64 a1)
{
  Endpoint_SM_ResetEndpoint(*(_QWORD *)(a1 + 960));
  return 1000LL;
}
