/*
 * XREFs of ?Rotate@VIDMM_PROCESS_HEAP@@UEAAJPEAVVIDMM_GLOBAL@@PEAXW4_MM_ROTATE_DIRECTION@@PEAU_MDL@@_KP6AJ331@Z1TVIDMM_ROTATE_FLAGS@@PEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RecordRotation@VIDMM_GLOBAL@@SAXPEAU_EPROCESS@@PEAX_KPEAU_MDL@@W4_MM_ROTATE_DIRECTION@@J@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_PROCESS_HEAP::Rotate(
        __int64 a1,
        __int64 a2,
        ULONG_PTR a3,
        enum _MM_ROTATE_DIRECTION a4,
        PMDL NewMdl,
        SIZE_T Size,
        PMM_ROTATE_COPY_CALLBACK_FUNCTION a7,
        PVOID a8,
        char a9)
{
  ULONG_PTR v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r14
  char v13; // di
  NTSTATUS v14; // esi
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 CurrentProcess; // rcx
  __int64 v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rdx
  bool v23; // zf
  char *v24; // r12
  SIZE_T v25; // r13
  HANDLE v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  _MDL *v32; // r15
  ULONG_PTR v33; // rbx
  NTSTATUS (__cdecl *CopyFunction)(PMDL, PMDL, PVOID); // r13
  PVOID Context; // r14
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  struct _MDL *v41; // r14
  PVOID v42; // r13
  int v43; // r14d
  NTSTATUS v44; // eax
  __int64 v45; // rcx
  __int64 v46; // r8
  NTSTATUS (__cdecl *v47)(PMDL, PMDL, PVOID); // r15
  struct _EPROCESS *v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r8
  ULONG_PTR NumberOfBytes; // [rsp+58h] [rbp-31h] BYREF
  unsigned __int64 v54; // [rsp+60h] [rbp-29h]
  LARGE_INTEGER Interval; // [rsp+68h] [rbp-21h] BYREF
  int v56; // [rsp+70h] [rbp-19h] BYREF
  __int64 v57; // [rsp+78h] [rbp-11h]
  char v58; // [rsp+80h] [rbp-9h]
  int v59; // [rsp+D8h] [rbp+4Fh]
  ULONG_PTR v61; // [rsp+E8h] [rbp+5Fh] BYREF
  enum _MM_ROTATE_DIRECTION v62; // [rsp+F0h] [rbp+67h]

  v62 = a4;
  v61 = a3;
  v56 = -1;
  v9 = a3;
  v10 = a4;
  v11 = a2;
  v57 = 0LL;
  v13 = 1;
  if ( (qword_1C0076010 & 2) != 0 )
  {
    v58 = 1;
    v56 = 8005;
    if ( byte_1C0076A41 < 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 8005);
    }
  }
  else
  {
    v58 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v56, 8005LL);
  v14 = 0;
  CurrentProcess = PsGetCurrentProcess(v16, v15, v17);
  if ( CurrentProcess != **(_QWORD **)(a1 + 8) )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 30LL, 0LL, 0LL, 0LL);
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    v20 = WdLogNewEntry5_WdTrace(CurrentProcess);
    *(_QWORD *)(v20 + 24) = v9;
    *(_QWORD *)(v20 + 32) = v10;
  }
  v21 = *(_QWORD *)(v9 + 8);
  v22 = *(_DWORD *)v9 & 1;
  if ( (*(_DWORD *)v9 & 1) != 0 )
  {
    v23 = (*(_DWORD *)(v9 + 20) & 0x800000) == 0;
    v24 = *(char **)(v9 + 8);
  }
  else
  {
    v24 = (char *)(*(_QWORD *)(v9 + 16) + *(_QWORD *)(v21 + 32));
    v23 = (*(_DWORD *)(v21 + 64) & 1) == 0;
  }
  if ( v23 )
  {
    if ( (unsigned int)v10 < 2 )
    {
      v14 = STATUS_UNSUCCESSFUL;
    }
    else
    {
      v49 = (unsigned int)(v10 - 2);
      if ( (unsigned int)v49 <= 1 )
      {
        v50 = PsGetCurrentProcess(v49, v22, v19);
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 1LL, v50, v9, v10);
      }
    }
    goto LABEL_66;
  }
  v59 = 0;
  if ( (unsigned int)v10 > 1 )
  {
    v25 = *(_QWORD *)(v9 + 64);
    v54 = v25;
    goto LABEL_26;
  }
  v25 = Size;
  v54 = Size;
  if ( (_DWORD)v22
    || *(_QWORD *)(v21 + 56)
    || *(_QWORD *)(v9 + 32)
    || (v26 = MmSecureVirtualMemory(v24, Size, 4u), (*(_QWORD *)(v9 + 32) = v26) != 0LL) )
  {
    if ( *(_DWORD *)(v11 + 40184) != -1 )
    {
      (*(void (__fastcall **)(_QWORD))(v11 + 40088))(*(_QWORD *)(v11 + 40152));
    }
    v59 = 1;
LABEL_26:
    if ( (_DWORD)v10 == 2 )
    {
      v32 = NewMdl;
      v33 = v25;
      CopyFunction = a7;
      Context = a8;
      Interval.QuadPart = -10000LL;
      while ( 1 )
      {
        NumberOfBytes = v33;
        v14 = MmRotatePhysicalView(v24, &NumberOfBytes, v32, MmToRegularMemory, CopyFunction, Context);
        if ( v14 != STATUS_WAS_LOCKED )
        {
          break;
        }
        WdLogSingleEntry0(3LL);
        if ( bTracingEnabled )
        {
          if ( (byte_1C0076A41 & 1) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v38, &EventPerformanceWarning, v39, 12);
          }
        }
        v24 += NumberOfBytes;
        v33 -= NumberOfBytes;
        KeDelayExecutionThread(0, 0, &Interval);
      }
      v9 = v61;
    }
    else
    {
      if ( (_DWORD)v10 != 3 )
      {
        v61 = v25;
        v14 = MmRotatePhysicalView(v24, &v61, NewMdl, (MM_ROTATE_DIRECTION)v10, a7, a8);
        if ( v14 >= 0 )
        {
LABEL_37:
          if ( (unsigned int)v10 <= 1 )
          {
            v41 = NewMdl;
            *(_QWORD *)(v9 + 80) = NewMdl;
            *(_QWORD *)(v9 + 64) = v25;
          }
          else
          {
            if ( (a9 & 2) == 0 )
            {
              ExFreePoolWithTag(*(PVOID *)(v9 + 80), 0);
              *(_QWORD *)(v9 + 80) = 0LL;
            }
            v41 = NewMdl;
            v13 = 0;
          }
          *(_BYTE *)(v9 + 72) = v13;
LABEL_59:
          v48 = (struct _EPROCESS *)PsGetCurrentProcess(v36, v40, v37);
          VIDMM_GLOBAL::RecordRotation(v48, v24, v25, v41, (enum _MM_ROTATE_DIRECTION)v10, v14);
LABEL_66:
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
          if ( v58 && byte_1C0076A41 < 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v51, &EventProfilerExit, v52, v56);
          }
          return (unsigned int)v14;
        }
        if ( (a9 & 2) != 0 )
        {
          ExFreePoolWithTag(*(PVOID *)(v9 + 80), 0);
          *(_QWORD *)(v9 + 80) = 0LL;
        }
LABEL_55:
        if ( v59 )
        {
          v40 = *(unsigned int *)(v11 + 40184);
          if ( (_DWORD)v40 != -1 )
          {
            (*(void (__fastcall **)(_QWORD))(v11 + 40104))(*(_QWORD *)(v11 + 40152));
          }
        }
        v41 = NewMdl;
        goto LABEL_59;
      }
      NumberOfBytes = v25;
      v42 = a8;
      v43 = a9 & 1;
      Interval.QuadPart = -10000LL;
      while ( 1 )
      {
        v44 = MmRotatePhysicalView(v24, &NumberOfBytes, NewMdl, MmToRegularMemoryNoCopy, a7, v42);
        v14 = v44;
        if ( !v43 || v44 != STATUS_WAS_LOCKED )
        {
          break;
        }
        WdLogSingleEntry0(3LL);
        if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v45, &EventPerformanceWarning, v46, 12);
        }
        v47 = a7;
        while ( MmRotatePhysicalView(v24, &NumberOfBytes, *(PMDL *)(v9 + 80), MmToFrameBufferNoCopy, v47, v42) < 0 )
        {
          KeDelayExecutionThread(0, 0, &Interval);
        }
        KeDelayExecutionThread(0, 0, &Interval);
      }
    }
    v11 = a2;
    v25 = v54;
    LODWORD(v10) = v62;
    v40 = *(unsigned int *)(a2 + 40184);
    if ( (_DWORD)v40 != -1 )
    {
      (*(void (__fastcall **)(_QWORD))(a2 + 40104))(*(_QWORD *)(a2 + 40152));
    }
    if ( v14 >= 0 )
    {
      goto LABEL_37;
    }
    goto LABEL_55;
  }
  _InterlockedAdd(&dword_1C0076880, 1u);
  WdLogSingleEntry1(6LL, 1530LL);
  DxgkLogInternalTriageEvent(
    v27,
    262145LL,
    v28,
    (__int64)L"Couldn't secure the virtual memory range for the allocation.\n",
    1530LL,
    0LL,
    0LL,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
  if ( v58 && byte_1C0076A41 < 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v29, &EventProfilerExit, v30, v56);
  }
  return 3221225495LL;
}
