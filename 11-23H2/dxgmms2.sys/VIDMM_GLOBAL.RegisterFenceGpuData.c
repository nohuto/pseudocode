/*
 * XREFs of ?RegisterFenceGpuData@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@@Z
 * Callers:
 *     ?AllocateStoragePageGpuData@VIDMM_FENCE_STORAGE_PAGE@@QEAAPEAUVIDMM_FENCE_STORAGE_PAGE_GPU_DATA@@PEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?SysMmGetLogicalAddress@@YA_KQEAX@Z
 */

__int64 __fastcall VIDMM_GLOBAL::RegisterFenceGpuData(VIDMM_GLOBAL *this, struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *a2)
{
  VIDMM_GLOBAL **v4; // rdx
  VIDMM_GLOBAL *v5; // rax
  __int64 v7; // rbx
  __int64 LogicalAddress; // rax
  int v9; // eax
  unsigned int v10; // ebx
  unsigned __int64 *v11[3]; // [rsp+20h] [rbp-18h] BYREF

  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v11,
    (VIDMM_GLOBAL *)((char *)this + 3832));
  if ( *((_BYTE *)this + 40181)
    && (v7 = *((_QWORD *)a2 + 7),
        LogicalAddress = SysMmGetLogicalAddress(*((void *const *)a2 + 8)),
        v9 = SysMmMapIommuRange(*(_QWORD *)(*((_QWORD *)this + 3) + 224LL), LogicalAddress, v7, 0LL),
        v10 = v9,
        v9 < 0) )
  {
    WdLogSingleEntry1(3LL, v9);
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v11);
    return v10;
  }
  else
  {
    v4 = (VIDMM_GLOBAL **)*((_QWORD *)this + 476);
    v5 = (struct VIDMM_FENCE_STORAGE_PAGE_GPU_DATA *)((char *)a2 + 16);
    if ( *v4 != (VIDMM_GLOBAL *)((char *)this + 3800) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v5 = (char *)this + 3800;
    *((_QWORD *)a2 + 3) = v4;
    *v4 = v5;
    *((_QWORD *)this + 476) = v5;
    DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v11);
    return 0LL;
  }
}
