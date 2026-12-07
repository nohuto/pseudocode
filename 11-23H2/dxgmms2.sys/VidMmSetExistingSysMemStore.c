/*
 * XREFs of VidMmSetExistingSysMemStore
 * Callers:
 *     <none>
 * Callees:
 *     ?SetExistingSysMemStore@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@PEAX@Z
 */

__int64 __fastcall VidMmSetExistingSysMemStore(VIDMM_GLOBAL *a1, struct _VIDMM_MULTI_ALLOC *a2, void *a3)
{
  return VIDMM_GLOBAL::SetExistingSysMemStore(a1, a2, a3);
}
