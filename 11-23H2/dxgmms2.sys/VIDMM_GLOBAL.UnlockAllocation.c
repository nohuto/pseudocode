/*
 * XREFs of ?UnlockAllocation@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@_K1EE@Z
 * Callers:
 *     ?OpenLocalAllocation@VIDMM_GLOBAL@@IEAAPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAVVIDMM_PROCESS@@PEAXPEAE@Z
 *     ?TransferProbeAndLockToNewProcess@VIDMM_GLOBAL@@IEAAJPEAU_VIDMM_LOCAL_ALLOC@@0@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?UnlockAllocationBackingStore@VIDMM_SEGMENT@@SAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?UnlockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?UnlockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 * Callees:
 *     ??1VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR@@QEAA@XZ
 *     ?EnsureLockedPages@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@_K1@Z
 *     ?VidMmiUnlockAllocation@@YAXPEAU_VIDMM_MDL@@@Z
 *     _guard_dispatch_icall_nop
 *     UnlockChildPages
 *     UnmapGpadl
 */

void __fastcall VIDMM_GLOBAL::UnlockAllocation(
        VIDMM_GLOBAL *this,
        struct _VIDMM_LOCAL_ALLOC *a2,
        __int64 a3,
        ULONG_PTR a4,
        char a5,
        char a6)
{
  __int64 v7; // rsi
  bool v11; // zf
  _QWORD *v12; // rbp
  bool v13; // r15
  LARGE_INTEGER PerformanceCounter; // rax
  LARGE_INTEGER v15; // rbx
  __int64 v16; // rsi
  int v17; // eax
  __int64 v18; // rdx
  ADAPTER_DISPLAY *v19; // rcx
  LARGE_INTEGER v20[2]; // [rsp+30h] [rbp-48h] BYREF
  bool v21; // [rsp+40h] [rbp-38h]

  v7 = *(_QWORD *)this;
  v11 = KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)this + 8LL);
  v12 = (_QWORD *)(*(_QWORD *)this + 312LL);
  v20[1].QuadPart = (LONGLONG)v12;
  v13 = v11;
  v21 = v11;
  if ( v11 )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    ++*(_DWORD *)(v7 + 360);
    v15 = PerformanceCounter;
    v20[0] = PerformanceCounter;
  }
  else
  {
    v15 = v20[0];
  }
  v16 = *(_QWORD *)a2;
  v17 = *(_DWORD *)(*(_QWORD *)a2 + 72LL);
  if ( (v17 & 0x2000) != 0 )
  {
    goto LABEL_8;
  }
  if ( (v17 & 0x8000) != 0 )
  {
    if ( *(_QWORD *)(v16 + 568) )
    {
      v19 = *(ADAPTER_DISPLAY **)(*((_QWORD *)a2 + 1) + 32LL);
      if ( *(_DWORD *)(v16 + 600) )
      {
        UnlockChildPages(v19, (__int64)a2, *(_QWORD *)(v16 + 592));
        IoFreeMdl(*(PMDL *)(v16 + 568));
      }
      else
      {
        UnmapGpadl((__int64)v19, *(unsigned int *)(v16 + 592), *(_QWORD *)(v16 + 8));
      }
      *(_QWORD *)(v16 + 568) = 0LL;
    }
    goto LABEL_8;
  }
  if ( !*(_BYTE *)(*((_QWORD *)this + 3) + 2871LL) && a6 )
  {
    VIDMM_GLOBAL::EnsureLockedPages(this, a2, (LARGE_INTEGER)a3, a4);
  }
  v18 = *((_QWORD *)a2 + 3);
  if ( v18 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64, ULONG_PTR, char))(**(_QWORD **)(*((_QWORD *)a2 + 1) + 24LL) + 40LL))(
      *(_QWORD *)(*((_QWORD *)a2 + 1) + 24LL),
      v18,
      a3,
      a4,
      a5);
LABEL_8:
    VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR::~VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR((VIDMM_WORKER_THREAD_PAGING_TIME_ACCUMULATOR *)v20);
    return;
  }
  if ( a5 )
  {
    VidMmiUnlockAllocation(*((PMDL **)a2 + 11), 0LL, a3);
    *((_QWORD *)a2 + 11) = 0LL;
    goto LABEL_8;
  }
  VidMmiUnlockAllocation(*((PMDL **)a2 + 10), 0LL, a3);
  *((_QWORD *)a2 + 10) = 0LL;
  if ( v13 )
  {
    *v12 += *(_QWORD *)&KeQueryPerformanceCounter(0LL) - v15.QuadPart;
  }
}
