/*
 * XREFs of ?FlushPendingCPUAccess@VIDMM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushAllocationFromProcessorCache@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@HE@Z
 */

void __fastcall VIDMM_SEGMENT::FlushPendingCPUAccess(VIDMM_GLOBAL **this, struct _VIDMM_GLOBAL_ALLOC *a2)
{
  if ( ((_DWORD)this[10] & 0x10) == 0 && (**((_DWORD **)a2 + 69) & 4) != 0 )
  {
    VIDMM_GLOBAL::FlushAllocationFromProcessorCache(this[1], a2);
  }
}
