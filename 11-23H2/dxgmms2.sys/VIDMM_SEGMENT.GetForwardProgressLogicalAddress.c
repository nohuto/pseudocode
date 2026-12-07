/*
 * XREFs of ?GetForwardProgressLogicalAddress@VIDMM_SEGMENT@@QEAA_KXZ
 * Callers:
 *     ?MemoryTransferUsingGpuVaWorker@VIDMM_GLOBAL@@IEAAXKPEAU_VIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_SEGMENT@@1PEAU_MDL@@2131U_DXGK_TRANSFERFLAGS@@1@Z
 * Callees:
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 */

__int64 __fastcall VIDMM_SEGMENT::GetForwardProgressLogicalAddress(void *const *this)
{
  return SysMmGetLogicalAddress(this[61]);
}
