/*
 * XREFs of ?VidMmMapViewOfAllocation@@YAPEAXPEAU_VIDMM_LOCAL_ALLOC@@_K1PEAPEAXH@Z
 * Callers:
 *     ?LockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@_K1EPEAEPEAPEAU_MDL@@@Z
 *     ?LockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@_K1EPEAEPEAPEAU_MDL@@@Z
 *     ?TransferToSegment@VIDMM_MEMORY_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEAU_MDL@@_N@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EPEAU_VIDMM_LOCAL_ALLOC@@_N@Z
 *     ?UnlockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?UnlockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@E@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_VIDMM_MDL@@PEAU_VIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_SEGMENT@@PEAU_VIDMM_LOCAL_ALLOC@@@Z
 * Callees:
 *     ?DxgkGetVirtualMemoryInterface@@YAPEBUDXGK_VIRTUAL_MEMORY_INTERFACE@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

char *__fastcall VidMmMapViewOfAllocation(
        struct _VIDMM_LOCAL_ALLOC *a1,
        LARGE_INTEGER a2,
        ULONG_PTR a3,
        void **a4,
        int a5)
{
  __int64 v5; // r15
  __int64 v6; // r14
  struct _VIDMM_LOCAL_ALLOC *v8; // r13
  __int64 v9; // r8
  _DWORD *v10; // rbx
  int v11; // edx
  __int64 v12; // rbx
  __int64 CurrentProcess; // rax
  __int64 v14; // rdi
  __int64 v15; // rsi
  const struct DXGK_VIRTUAL_MEMORY_INTERFACE *VirtualMemoryInterface; // rax
  int v17; // eax
  char *v18; // r14
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // r8
  NTSTATUS v26; // eax
  __int64 v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  void *v32; // rcx
  NTSTATUS v33; // eax
  __int64 v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // r8
  PVOID MappedBase; // [rsp+68h] [rbp-11h] BYREF
  __int64 v38; // [rsp+70h] [rbp-9h] BYREF
  int v39; // [rsp+78h] [rbp-1h] BYREF
  __int64 v40; // [rsp+80h] [rbp+7h]
  char v41; // [rsp+88h] [rbp+Fh]
  __int16 v42; // [rsp+D8h] [rbp+5Fh]
  ULONG_PTR ViewSize; // [rsp+E8h] [rbp+6Fh] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+F0h] [rbp+77h] BYREF

  SectionOffset.QuadPart = (LONGLONG)a4;
  ViewSize = a3;
  v5 = *(_QWORD *)a1;
  v6 = 0LL;
  *a4 = 0LL;
  MappedBase = 0LL;
  v8 = a1;
  v9 = *(unsigned int *)(v5 + 68);
  v10 = (_DWORD *)(v5 + 72);
  if ( (v9 & 0x100) != 0 && (*v10 & 0x80) != 0 )
  {
    v18 = (char *)*((_QWORD *)a1 + 2);
    return &v18[a2.QuadPart];
  }
  v11 = **(_DWORD **)(v5 + 552);
  v42 = v11;
  if ( (v11 & 0x20008) != 0 )
  {
    if ( a5 )
    {
      return (char *)v6;
    }
    v18 = *(char **)(v5 + 408);
    return &v18[a2.QuadPart];
  }
  if ( (*(_BYTE *)(v5 + 76) & 4) != 0 || (*(_DWORD *)(v5 + 68) & 0x100) != 0 )
  {
    v32 = *(void **)(v5 + 400);
    SectionOffset = a2;
    v33 = MmMapViewInSystemSpaceEx(v32, (PVOID *)(v5 + 408), &ViewSize, &SectionOffset, 0LL);
    if ( v33 >= 0 )
    {
      MappedBase = (PVOID)(a2.QuadPart + *(_QWORD *)(v5 + 408) - SectionOffset.QuadPart);
      *v10 |= 0x1000000u;
    }
    else
    {
      _InterlockedIncrement(&dword_1C00768A4);
      v34 = v33;
      WdLogSingleEntry2(6LL, v5, v33);
      DxgkLogInternalTriageEvent(
        v35,
        262145LL,
        v36,
        (__int64)L"Failed to map the allocation view to the user space. GlobalAlloc: 0x%I64x Status: 0x%I64x\n",
        v5,
        v34,
        0LL,
        0LL);
    }
    return (char *)MappedBase;
  }
  LOBYTE(a1) = (v11 & 0x30) == 0;
  if ( ((unsigned __int8)a1 & (*(_BYTE *)v10 >= 0)) != 0 )
  {
    if ( (v11 & 0x20000000) != 0 )
    {
      if ( (VIDMM_GLOBAL::_Config & 0x200) != 0 )
      {
        _InterlockedIncrement(&dword_1C00768A4);
        WdLogSingleEntry1(6LL, 647LL);
        DxgkLogInternalTriageEvent(
          v20,
          262145LL,
          v21,
          (__int64)L"Fault Injection to fail creation of Allocation VA mapping.\n",
          647LL,
          0LL,
          0LL,
          0LL);
        v17 = -1073741823;
      }
      else
      {
        v12 = *(_QWORD *)(v5 + 8);
        v38 = 0LL;
        CurrentProcess = PsGetCurrentProcess();
        v14 = *(_QWORD *)(v5 + 400);
        v15 = CurrentProcess;
        VirtualMemoryInterface = DxgkGetVirtualMemoryInterface();
        v17 = (*((__int64 (__fastcall **)(__int64, __int64, PVOID *, _QWORD, __int64, __int64 *, __int64, int, _DWORD, unsigned int))VirtualMemoryInterface
               + 3))(
                v14,
                v15,
                &MappedBase,
                0LL,
                v12,
                &v38,
                v5 + 8,
                2,
                0,
                ~(v42 << 8) & 0x400 | 4u);
        if ( v17 >= 0 )
        {
LABEL_8:
          v18 = (char *)MappedBase;
          *(_QWORD *)SectionOffset.QuadPart = MappedBase;
          return &v18[a2.QuadPart];
        }
      }
      _InterlockedIncrement(&dword_1C00768A4);
      v22 = a5;
      v23 = v17;
      WdLogSingleEntry2(6LL, a5, v17);
      DxgkLogInternalTriageEvent(
        v24,
        262145LL,
        v25,
        (__int64)L"Failed to map the allocation view to the user space. UserModeOnly: 0x%I64x Status: 0x%I64x\n",
        v22,
        v23,
        0LL,
        0LL);
      if ( !a5 )
      {
        v26 = MmMapViewInSystemSpace(*(PVOID *)(v5 + 400), &MappedBase, (PSIZE_T)(v5 + 8));
        if ( v26 >= 0 )
        {
          *((_BYTE *)v8 + 32) |= 8u;
          goto LABEL_8;
        }
        _InterlockedIncrement(&dword_1C00768A4);
        v27 = v26;
        WdLogSingleEntry1(6LL, v26);
        DxgkLogInternalTriageEvent(
          v28,
          262145LL,
          v29,
          (__int64)L"Failed to map the allocation view to the system space. Status: 0x%I64x\n",
          v27,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      v39 = -1;
      v40 = 0LL;
      if ( (qword_1C0076010 & 2) != 0 )
      {
        v41 = 1;
        v39 = 8002;
        if ( byte_1C0076A41 < 0 )
        {
          McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, v9, 8002);
        }
      }
      else
      {
        v41 = 0;
      }
      DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v39, 8002LL);
      MappedBase = (PVOID)(*(__int64 (__fastcall **)(_QWORD, _QWORD, LARGE_INTEGER, ULONG_PTR, int))(**(_QWORD **)(*((_QWORD *)v8 + 1) + 24LL) + 56LL))(
                            *(_QWORD *)(*((_QWORD *)v8 + 1) + 24LL),
                            *((_QWORD *)v8 + 3),
                            a2,
                            ViewSize,
                            a5);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
      if ( v41 && byte_1C0076A41 < 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v39);
      }
    }
    return (char *)MappedBase;
  }
  if ( !a5 || (v11 & 0x20) == 0 )
  {
    v18 = (char *)*((_QWORD *)v8 + 2);
    return &v18[a2.QuadPart];
  }
  return (char *)v6;
}
