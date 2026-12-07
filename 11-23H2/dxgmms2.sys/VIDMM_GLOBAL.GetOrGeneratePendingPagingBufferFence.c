/*
 * XREFs of ?GetOrGeneratePendingPagingBufferFence@VIDMM_GLOBAL@@IEAAXKPEA_K@Z
 * Callers:
 *     ?CompleteBuildPagingBufferIteration@VIDMM_GLOBAL@@IEAA_NKPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_DXGKARG_BUILDPAGINGBUFFER@@JHPEAX@Z
 *     ?FlushGpuVaTlb@VIDMM_GLOBAL@@QEAAXIU_D3DGPU_PHYSICAL_ADDRESS@@PEAVVIDMM_PROCESS@@PEAX_K3@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?UpdatePageTable@VIDMM_GLOBAL@@QEAAXIPEAVVIDMM_PROCESS@@_KPEAUVIDMM_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@1IIPEAU_DXGK_PTE@@4II1W4_DXGK_PAGETABLEUPDATEMODE@@1U_DXGK_UPDATEPAGETABLEFLAGS@@1@Z
 * Callees:
 *     <none>
 */

void __fastcall VIDMM_GLOBAL::GetOrGeneratePendingPagingBufferFence(
        VIDMM_GLOBAL *this,
        unsigned int a2,
        unsigned __int64 *a3)
{
  if ( !*((_DWORD *)this + a2 + 1177) )
  {
    *((_DWORD *)this + a2 + 1177) = 1;
    ++*((_QWORD *)this + a2 + 621);
  }
  *a3 = *((_QWORD *)this + a2 + 621);
}
