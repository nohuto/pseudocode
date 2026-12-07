/*
 * XREFs of ?VidMmLock@@YAJPEAVVIDMM_GLOBAL@@PEAU_VIDMM_MULTI_ALLOC@@KPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Lock@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@KPEAPEAX@Z
 */

__int64 __fastcall VidMmLock(struct VIDMM_GLOBAL *a1, __int64 **a2, __int64 a3, void **a4)
{
  return VIDMM_GLOBAL::Lock(a1, a2, a3, a4);
}
