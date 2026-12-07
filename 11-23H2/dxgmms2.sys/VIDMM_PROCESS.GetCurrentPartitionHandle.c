/*
 * XREFs of ?GetCurrentPartitionHandle@VIDMM_PROCESS@@SAPEAXXZ
 * Callers:
 *     ?Allocate@VIDMM_RECYCLE_BLOCK@@QEAAJ_KE@Z
 *     ?CommitGlobalBackingStore@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?Init@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_PROCESS@@@Z
 *     ?VidMmAllocateVirtualMemory@@YAJPEAPEAXPEA_KKK@Z
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 */

__int64 VIDMM_PROCESS::GetCurrentPartitionHandle(void)
{
  __int64 v0; // rax

  if ( !DXGPROCESS::GetCurrent() )
  {
    return -1LL;
  }
  v0 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8);
  if ( v0 )
  {
    v0 = *(_QWORD *)(v0 + 8);
  }
  if ( v0 )
  {
    return *(_QWORD *)(v0 + 296);
  }
  else
  {
    return -1LL;
  }
}
