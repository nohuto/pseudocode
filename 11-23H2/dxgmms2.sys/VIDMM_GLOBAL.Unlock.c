/*
 * XREFs of ?Unlock@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@@Z
 * Callers:
 *     ?VidMmUnlock@@YAJPEAVVIDMM_GLOBAL@@PEAU_VIDMM_MULTI_ALLOC@@@Z
 * Callees:
 *     ?UnlockInternal@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@@Z
 */

__int64 __fastcall VIDMM_GLOBAL::Unlock(VIDMM_GLOBAL *this, volatile signed __int32 **a2)
{
  return VIDMM_GLOBAL::UnlockInternal(this, a2);
}
