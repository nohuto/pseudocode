/*
 * XREFs of ESM_WaitingForControllerResetCompletion
 * Callers:
 *     <none>
 * Callees:
 *     Endpoint_SM_OkToCompleteEndpointResetRequest
 */

__int64 __fastcall ESM_WaitingForControllerResetCompletion(__int64 a1, __int64 a2, __int64 a3)
{
  Endpoint_SM_OkToCompleteEndpointResetRequest(*(_QWORD *)(a1 + 960), a2, a3);
  return 1000LL;
}
