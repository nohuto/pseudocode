/*
 * XREFs of HUBDSM_DeletingEndpointsForOldConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     HUBUCX_DeleteEndpointsAndFreeResourcesForConfiguration
 */

__int64 __fastcall HUBDSM_DeletingEndpointsForOldConfiguration(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD *v2; // rdx

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_QWORD **)(v1 + 56);
  if ( v2 )
  {
    HUBUCX_DeleteEndpointsAndFreeResourcesForConfiguration(*(__int64 **)(a1 + 960), v2);
    *(_QWORD *)(v1 + 56) = 0LL;
  }
  return 4077LL;
}
