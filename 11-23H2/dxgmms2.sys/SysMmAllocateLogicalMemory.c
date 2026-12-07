/*
 * XREFs of ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 * Callers:
 *     ?AllocateStoragePageGpuData@VIDMM_FENCE_STORAGE_PAGE@@QEAAPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@PEAVVIDMM_GLOBAL@@@Z
 *     ?CreateOneAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@PEAVDXGADAPTERALLOCATION@@PEAX6KE6PEAVVIDMM_PAGE_TABLE_BASE@@PEAPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?Init@VIDMM_MEMORY_SEGMENT@@UEAAJP6AXPEAX@ZPEAT_LARGE_INTEGER@@@Z
 *     ?InitializeForwardProgressMdl@VIDMM_SEGMENT@@IEAAJXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall SysMmAllocateLogicalMemory(struct SYSMM_ADAPTER *a1, __int64 a2, const void *a3, void **a4)
{
  return ((__int64 (__fastcall *)(struct SYSMM_ADAPTER *, __int64, const void *, void **))DxgCoreInterface[88])(
           a1,
           a2,
           a3,
           a4);
}
