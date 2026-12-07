/*
 * XREFs of ?RecommitSystemGpuVA@VIDMM_FENCE_STORAGE_PAGE@@QEAAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_DEVICE@@PEAVVIDMM_PROCESS@@I@Z
 * Callers:
 *     ?RecommitPagingQueueSystemGpuVAs@VIDMM_DEVICE@@QEAAJI@Z
 *     ?RecommitSystemFenceGpuVA@VIDMM_GLOBAL@@QEAAJI@Z
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?GetVirtualAddressAllocator@VIDMM_PROCESS@@QEAAPEAVCVirtualAddressAllocator@@KI@Z
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 *     ?VidMmiInitializeAdlForMdl@@YAXPEAU_DXGK_ADL@@PEAU_MDL@@_K@Z
 */

__int64 __fastcall VIDMM_FENCE_STORAGE_PAGE::RecommitSystemGpuVA(
        VIDMM_FENCE_STORAGE_PAGE *this,
        struct VIDMM_GLOBAL *a2,
        struct VIDMM_DEVICE *a3,
        struct VIDMM_PROCESS *a4,
        unsigned int a5)
{
  int v8; // ebp
  __int64 *v9; // rsi
  __int64 *v10; // r14
  unsigned __int64 *v11; // rdi
  __int64 **v12; // rbx
  __int64 *i; // rax
  __int64 *j; // rax
  struct CVirtualAddressAllocator *VirtualAddressAllocator; // rbx
  unsigned __int64 LogicalAddress; // rax
  int v17; // ebx
  __int128 v19; // [rsp+50h] [rbp-38h] BYREF
  struct VIDMM_DEVICE *v20; // [rsp+A0h] [rbp+18h] BYREF

  v20 = a3;
  v8 = 1 << a5;
  v9 = 0LL;
  v10 = 0LL;
  v11 = (unsigned __int64 *)((char *)this + 72);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 9, 0);
  v12 = (__int64 **)((char *)this + 56);
  v11[1] = (unsigned __int64)KeGetCurrentThread();
  for ( i = *v12; i != (__int64 *)v12; i = (__int64 *)*i )
  {
    if ( a2 == (struct VIDMM_GLOBAL *)i[6] )
    {
      v9 = i;
      break;
    }
  }
  for ( j = (__int64 *)v9[4]; j != v9 + 4; j = (__int64 *)*j )
  {
    if ( a4 == (struct VIDMM_PROCESS *)*(j - 1) && *((_DWORD *)j + 5) == v8 )
    {
      v10 = j - 5;
      break;
    }
  }
  VirtualAddressAllocator = VIDMM_PROCESS::GetVirtualAddressAllocator(a4, *(_DWORD *)(*((_QWORD *)a2 + 3) + 240LL), a5);
  v19 = 0LL;
  LogicalAddress = SysMmGetLogicalAddress((void *const)v9[8]);
  VidMmiInitializeAdlForMdl((struct _DXGK_ADL *)&v19, (struct _MDL *)v9[7], LogicalAddress);
  v20 = 0LL;
  v17 = CVirtualAddressAllocator::CommitVirtualAddressRange(
          VirtualAddressAllocator,
          v10[2],
          a5,
          0LL,
          0LL,
          &v19,
          0,
          &v20,
          0LL);
  if ( v17 >= 0 )
  {
    v11[1] = 0LL;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  else
  {
    WdLogSingleEntry0(3LL);
    v11[1] = 0LL;
    ExReleasePushLockExclusiveEx(v11, 0);
    KeLeaveCriticalRegion();
    return (unsigned int)v17;
  }
}
