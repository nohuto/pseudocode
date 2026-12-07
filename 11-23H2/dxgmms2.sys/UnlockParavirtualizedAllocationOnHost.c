/*
 * XREFs of ?UnlockParavirtualizedAllocationOnHost@@YAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ??1_VIDMM_GLOBAL_ALLOC@@QEAA@XZ
 *     ?EndCPUAccess@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_MULTI_ALLOC@@KKPEAU_VIDMM_REGION@@@Z
 *     ?UnlockInternal@VIDMM_GLOBAL@@IEAAJPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?UnmapHostAddressesFromGuest@VIDMM_PROCESS@@QEAAXPEAX_K1E@Z
 */

void __fastcall UnlockParavirtualizedAllocationOnHost(struct _VIDMM_GLOBAL_ALLOC *a1)
{
  VIDMM_PROCESS *v2; // rcx

  if ( *((_QWORD *)a1 + 72) )
  {
    v2 = (VIDMM_PROCESS *)*((_QWORD *)DXGPROCESS::GetCurrent() + 8);
    if ( v2 )
    {
      v2 = (VIDMM_PROCESS *)*((_QWORD *)v2 + 1);
    }
    VIDMM_PROCESS::UnmapHostAddressesFromGuest(v2, *((void **)a1 + 72), *((_QWORD *)a1 + 73), *((_QWORD *)a1 + 1), 0);
    *((_QWORD *)a1 + 73) = 0LL;
    *((_QWORD *)a1 + 72) = 0LL;
  }
}
