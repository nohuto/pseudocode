/*
 * XREFs of VidMmTerminateAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ?TerminateAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_MULTI_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 */

void __fastcall VidMmTerminateAllocation(
        VIDMM_GLOBAL *a1,
        __int64 **a2,
        __int64 a3,
        struct _D3DDDICB_DESTROYALLOCATION2FLAGS a4,
        struct DXGTERMINATIONTRACKER *a5)
{
  VIDMM_GLOBAL::TerminateAllocation(a1, a2, a3, a4, a5);
}
