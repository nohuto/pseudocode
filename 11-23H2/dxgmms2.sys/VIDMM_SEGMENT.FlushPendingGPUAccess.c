/*
 * XREFs of ?FlushPendingGPUAccess@VIDMM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushAllocationFromProcessorCache@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@HE@Z
 */

void __fastcall VIDMM_SEGMENT::FlushPendingGPUAccess(VIDMM_GLOBAL **this, struct _VIDMM_GLOBAL_ALLOC *a2)
{
  if ( ((_DWORD)this[10] & 0x10) == 0 )
  {
    VIDMM_GLOBAL::FlushAllocationFromProcessorCache(this[1], a2);
  }
}
