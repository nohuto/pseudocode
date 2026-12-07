/*
 * XREFs of VidMmEndCPUAccess
 * Callers:
 *     <none>
 * Callees:
 *     ?EndCPUAccess@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@KKPEAU_VIDMM_REGION@@@Z
 */

__int64 __fastcall VidMmEndCPUAccess(VIDMM_GLOBAL *a1, struct _VIDMM_GLOBAL_ALLOC ***a2, __int64 a3, unsigned int a4)
{
  return VIDMM_GLOBAL::EndCPUAccess(a1, a2, a3, a4);
}
