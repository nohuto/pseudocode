/*
 * XREFs of HUBDSM_DeletingEndpointsForOldInterface
 * Callers:
 *     <none>
 * Callees:
 *     HUBUCX_DeleteEndpointsAndFreeResourcesForInterface
 */

__int64 __fastcall HUBDSM_DeletingEndpointsForOldInterface(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_QWORD *)(v1 + 72);
  if ( v2 )
  {
    HUBUCX_DeleteEndpointsAndFreeResourcesForInterface(*(__int64 **)(a1 + 960), v2);
    *(_QWORD *)(v1 + 72) = 0LL;
  }
  return 4077LL;
}
