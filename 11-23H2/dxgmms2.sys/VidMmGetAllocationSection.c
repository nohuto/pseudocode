/*
 * XREFs of ?VidMmGetAllocationSection@@YAPEAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_MULTI_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAllocationSection@VIDMM_GLOBAL@@QEAAPEAXPEAU_VIDMM_MULTI_ALLOC@@@Z
 */

void *__fastcall VidMmGetAllocationSection(struct VIDMM_GLOBAL *a1, __int64 **a2)
{
  return VIDMM_GLOBAL::GetAllocationSection(a1, a2);
}
