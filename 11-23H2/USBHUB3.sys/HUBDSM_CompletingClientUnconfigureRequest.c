/*
 * XREFs of HUBDSM_CompletingClientUnconfigureRequest
 * Callers:
 *     <none>
 * Callees:
 *     HUBPDO_CompleteClientSerialRequestWithStatusSuccess
 *     HUBUCX_DeleteEndpointsAndFreeResourcesForConfiguration
 */

__int64 __fastcall HUBDSM_CompletingClientUnconfigureRequest(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdx

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_QWORD **)(v1 + 48);
  if ( v2 )
  {
    HUBUCX_DeleteEndpointsAndFreeResourcesForConfiguration(*(__int64 **)(a1 + 960), v2);
    *(_QWORD *)(v1 + 48) = 0LL;
  }
  HUBPDO_CompleteClientSerialRequestWithStatusSuccess(v1);
  return 4077LL;
}
