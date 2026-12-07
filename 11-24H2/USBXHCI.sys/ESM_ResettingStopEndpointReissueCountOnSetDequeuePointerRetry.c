/*
 * XREFs of ESM_ResettingStopEndpointReissueCountOnSetDequeuePointerRetry
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_SM_ResetStopEndpointReissueCount
 */

__int64 __fastcall ESM_ResettingStopEndpointReissueCountOnSetDequeuePointerRetry(__int64 a1)
{
  Endpoint_SM_ResetStopEndpointReissueCount(*(__int64 **)(a1 + 960));
  return 29LL;
}
