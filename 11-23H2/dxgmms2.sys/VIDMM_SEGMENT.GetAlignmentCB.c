/*
 * XREFs of ?GetAlignmentCB@VIDMM_SEGMENT@@SAKPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall VIDMM_SEGMENT::GetAlignmentCB(struct _VIDMM_GLOBAL_ALLOC *a1)
{
  return *((unsigned int *)a1 + 8);
}
