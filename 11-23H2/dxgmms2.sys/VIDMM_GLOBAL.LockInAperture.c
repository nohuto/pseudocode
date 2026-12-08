/*
 * XREFs of ?LockInAperture@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@PEA_NPEAPEAU2@@Z
 * Callers:
 *     ?LockInternal@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_LOCK2_DATA@@PEAUVIDMM_ALLOC@@PEAPEAXKPEA_NPEAPEAU3@@Z
 * Callees:
 *     ?EvictOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 *     ?SuspendAccessToAllocation@VIDMM_WORKER_THREAD@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_GLOBAL::LockInAperture(VIDMM_GLOBAL ***this, __int64 **a2, bool *a3, __int64 ***a4)
{
  struct _VIDMM_GLOBAL_ALLOC *v8; // rbx

  v8 = (struct _VIDMM_GLOBAL_ALLOC *)**a2;
  if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer((__int64)this, &EventPerformanceWarning, (__int64)a3, 22);
  }
  if ( *((_QWORD *)v8 + 15) )
  {
    VIDMM_WORKER_THREAD::SuspendAccessToAllocation(*this, v8);
    VIDMM_GLOBAL::EvictOneAllocation((VIDMM_GLOBAL *)this, a2, 0LL);
  }
  return VIDMM_GLOBAL::PageInOneAllocation((__int64)this, (__int64)a2, 2LL, 0, a3, a4, 0, -1LL);
}
