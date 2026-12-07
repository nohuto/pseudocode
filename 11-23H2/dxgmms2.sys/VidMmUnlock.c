/*
 * XREFs of ?VidMmUnlock@@YAJPEAVVIDMM_GLOBAL@@PEAU_VIDMM_MULTI_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Unlock@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@@Z
 */

__int64 __fastcall VidMmUnlock(struct VIDMM_GLOBAL *a1, volatile signed __int32 **a2)
{
  return VIDMM_GLOBAL::Unlock(a1, a2);
}
