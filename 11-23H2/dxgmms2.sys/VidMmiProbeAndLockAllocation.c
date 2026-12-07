/*
 * XREFs of ?VidMmiProbeAndLockAllocation@@YAPEAU_VIDMM_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 * Callers:
 *     ?CommitResource@VIDMM_APERTURE_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?EnsureLockedPages@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_LOCAL_ALLOC@@_K1@Z
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?ProbeAndLockAllocation@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_LOCAL_ALLOC@@PEAU_VIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?ProbeAndLockAllocation@VIDMM_PROCESS_HEAP@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@E@Z
 *     ?TransferProbeAndLockToNewProcess@VIDMM_GLOBAL@@IEAAJPEAU_VIDMM_LOCAL_ALLOC@@0@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3@YAXPEAX@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?TrackAndValidatePagesOnLock@VIDMM_SEGMENT@@QEAAEPEAU_VIDMM_MDL@@_KPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiAllocateMdl@@YAPEAU_MDL@@PEAX_K@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAU_VIDMM_LOCAL_ALLOC@@_K1PEAPEAXH@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAU_VIDMM_LOCAL_ALLOC@@PEAX@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

struct _VIDMM_MDL *__fastcall VidMmiProbeAndLockAllocation(
        struct _VIDMM_GLOBAL_ALLOC *a1,
        LARGE_INTEGER a2,
        ULONG_PTR a3,
        LOCK_OPERATION a4,
        struct VIDMM_SEGMENT *a5,
        struct _VIDMM_LOCAL_ALLOC *a6)
{
  struct _VIDMM_LOCAL_ALLOC *v8; // rsi
  char v9; // r12
  char v10; // r14
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  char *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  PMDL Mdl; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v22; // r15
  __int64 v23; // rcx
  __int64 v24; // r8
  const wchar_t *v25; // r9
  PVOID *v26; // r14
  void *v27[3]; // [rsp+58h] [rbp-60h] BYREF
  _QWORD *v28; // [rsp+70h] [rbp-48h]
  int v29; // [rsp+78h] [rbp-40h] BYREF
  __int64 v30; // [rsp+80h] [rbp-38h]
  char v31; // [rsp+88h] [rbp-30h]

  v8 = a6;
  if ( !a6 )
  {
    v8 = (struct _VIDMM_LOCAL_ALLOC *)*((_QWORD *)a1 + 11);
  }
  v27[1] = v8;
  v9 = 0;
  v10 = 0;
  v11 = operator new(0x18uLL, 0x35336956u, POOL_FLAG_PAGED);
  v12 = v11;
  v27[2] = v11;
  v28 = v11;
  if ( !v11 )
  {
    _InterlockedIncrement(&dword_1C0076874);
    v22 = 1248LL;
    WdLogSingleEntry1(6LL, 1248LL);
    v25 = L"Failed to allocate memory for MDL descriptio.\n";
LABEL_14:
    DxgkLogInternalTriageEvent(v23, 262145LL, v24, (__int64)v25, v22, 0LL, 0LL, 0LL);
    goto LABEL_15;
  }
  v11[1] = 0LL;
  v27[0] = 0LL;
  v13 = VidMmMapViewOfAllocation(v8, a2, a3, v27, 0);
  if ( !v13 )
  {
    if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v14, &EventPerformanceWarning, v15, 14);
    }
    _InterlockedIncrement(&dword_1C00768A4);
    v22 = 1263LL;
    WdLogSingleEntry1(6LL, 1263LL);
    v25 = L"Failed to map a view of allocation";
    goto LABEL_14;
  }
  v9 = 1;
  *(_DWORD *)v12 = 0;
  Mdl = VidMmiAllocateMdl((unsigned __int64)v13, a3);
  v12[1] = Mdl;
  if ( !Mdl )
  {
    _InterlockedIncrement((volatile signed __int32 *)&gVidMmLowResourceAccumulated);
    v22 = 1277LL;
    WdLogSingleEntry1(6LL, 1277LL);
    v25 = L"Failed to allocate memory for Mdl.\n";
    goto LABEL_14;
  }
  v29 = -1;
  v30 = 0LL;
  if ( (qword_1C0076010 & 2) != 0 )
  {
    v31 = 1;
    v29 = 8000;
    if ( byte_1C0076A41 < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerEnter, v18, 8000);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v29, 8000LL);
  MmProbeAndLockPages((PMDL)v12[1], 0, a4);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && byte_1C0076A41 < 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v29);
  }
  v10 = 1;
  if ( !a5 || VIDMM_SEGMENT::TrackAndValidatePagesOnLock(a5, (struct _VIDMM_MDL *)v12, v20, a1) )
  {
    VidMmUnmapViewOfAllocation(v8, v27[0]);
    return (struct _VIDMM_MDL *)v12;
  }
LABEL_15:
  if ( v10 )
  {
    v26 = (PVOID *)(v12 + 1);
    MmUnlockPages((PMDL)v12[1]);
  }
  else
  {
    v26 = (PVOID *)(v28 + 1);
  }
  if ( v12 )
  {
    if ( *v26 )
    {
      ExFreePoolWithTag(*v26, 0);
    }
    operator delete(v12);
  }
  if ( v9 )
  {
    VidMmUnmapViewOfAllocation(v8, v27[0]);
  }
  return 0LL;
}
