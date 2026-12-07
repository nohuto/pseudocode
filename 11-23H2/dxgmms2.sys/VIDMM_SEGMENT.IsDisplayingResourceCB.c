/*
 * XREFs of ?IsDisplayingResourceCB@VIDMM_SEGMENT@@SA_NPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HasOutstandingPresentReferences@_VIDMM_GLOBAL_ALLOC_NONPAGED@@QEAA_NXZ
 */

bool __fastcall VIDMM_SEGMENT::IsDisplayingResourceCB(_VIDMM_GLOBAL_ALLOC_NONPAGED **a1)
{
  return _VIDMM_GLOBAL_ALLOC_NONPAGED::HasOutstandingPresentReferences(a1[69]);
}
