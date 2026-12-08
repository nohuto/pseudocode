/*
 * XREFs of ?DxgkSignalSynchronizationObjectFromGpuInternal@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU@@H_N@Z
 * Callers:
 *     ?DxgkCddSignalSynchronizationObjectFromGpu@@YAJPEBU_D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU@@@Z
 *     DxgkSignalSynchronizationObjectFromGpu
 * Callees:
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?SignalSynchronizationObjectInternal@@YAJIPEBIU_D3DDDICB_SIGNALFLAGS@@K0PEB_K_KPEBQEAXPEAVDXGPROCESS@@USIGNAL_SYNC_OBJ_FLAGS@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkSignalSynchronizationObjectFromGpuInternal(
        struct _D3DKMT_SIGNALSYNCHRONIZATIONOBJECTFROMGPU *a1,
        int a2,
        __int64 a3)
{
  unsigned int *p_hContext; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  struct DXGPROCESS *v11; // rbx
  struct DXGPROCESS *v12; // rdi
  unsigned int v13; // ebx
  PVOID Pool2; // rcx
  size_t v15; // r8
  const void *v16; // rdx
  __int64 v17; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  int v35; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v36; // [rsp+58h] [rbp-D0h]
  char v37; // [rsp+60h] [rbp-C8h]
  unsigned int v38; // [rsp+68h] [rbp-C0h] BYREF
  struct DXGPROCESS *v39; // [rsp+70h] [rbp-B8h]
  void *Src[2]; // [rsp+80h] [rbp-A8h] BYREF
  __int128 v41; // [rsp+90h] [rbp-98h]
  __int128 v42; // [rsp+A0h] [rbp-88h]
  __int128 v43; // [rsp+B0h] [rbp-78h]
  __int128 v44; // [rsp+C0h] [rbp-68h]
  size_t v45; // [rsp+D0h] [rbp-58h]
  PVOID v46; // [rsp+D8h] [rbp-50h]
  void **v47; // [rsp+E0h] [rbp-48h]
  PVOID P; // [rsp+E8h] [rbp-40h]
  _BYTE v49[16]; // [rsp+F0h] [rbp-38h] BYREF
  unsigned int v50; // [rsp+100h] [rbp-28h]

  p_hContext = &a1->hContext;
  v35 = -1;
  v36 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v37 = 1;
    v35 = 2190;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2190);
    }
  }
  else
  {
    v37 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v35, 2190);
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( !Current )
  {
    CurrentThread = KeGetCurrentThread();
    Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
    v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
    if ( v12 )
    {
      goto LABEL_6;
    }
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
    v12 = v11;
    goto LABEL_6;
  }
  v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
  if ( !v12 )
  {
    goto LABEL_5;
  }
LABEL_6:
  v39 = v12;
  if ( !v12 )
  {
    v27 = PsGetCurrentProcess(v10, v9);
    WdLogSingleEntry2(2LL, v27, -1073741811LL);
    v30 = PsGetCurrentProcess(v29, v28);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v30,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( !v37 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_58;
  }
  P = 0LL;
  v50 = 0;
  *(_OWORD *)Src = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  if ( !a2 )
  {
    if ( p_hContext[1] )
    {
LABEL_35:
      v38 = *p_hContext;
      v21 = SignalSynchronizationObjectInternal(
              p_hContext[1],
              *((unsigned int **)p_hContext + 1),
              0,
              1u,
              &v38,
              *((unsigned __int64 **)p_hContext + 2),
              0LL,
              0LL,
              v12,
              (unsigned int)(a2 != 0) + 4);
      if ( v21 < 0 )
      {
        if ( P != v49 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v50 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
        if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v35);
        }
        return (unsigned int)v21;
      }
      else
      {
        if ( P != v49 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v50 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
        if ( v37 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v35);
          }
        }
        return 0LL;
      }
    }
    WdLogSingleEntry2(2LL, *p_hContext, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hContext 0x%I64x can't signal zero object, returning 0x%I64x",
      *p_hContext,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( P != v49 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v50 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( !v37 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_58:
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v35);
    return 3221225485LL;
  }
  if ( (unsigned __int64)p_hContext >= MmUserProbeAddress )
  {
    p_hContext = (unsigned int *)MmUserProbeAddress;
  }
  *(_OWORD *)Src = *(_OWORD *)p_hContext;
  v41 = *((_OWORD *)p_hContext + 1);
  v42 = *((_OWORD *)p_hContext + 2);
  v43 = *((_OWORD *)p_hContext + 3);
  v44 = *((_OWORD *)p_hContext + 4);
  if ( !HIDWORD(Src[0]) )
  {
    WdLogSingleEntry2(2LL, LODWORD(Src[0]), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hContext 0x%I64x can't signal zero object, returning 0x%I64x",
      LODWORD(Src[0]),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( P != v49 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v50 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
    if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v17, v35);
    }
    return 3221225485LL;
  }
  v13 = HIDWORD(Src[0]);
  if ( HIDWORD(Src[0]) > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / HIDWORD(Src[0]) < 4 )
    {
      v13 = v50;
      Pool2 = P;
      goto LABEL_15;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * HIDWORD(Src[0]), 'KgxD');
    P = Pool2;
  }
  else
  {
    P = v49;
    memset(v49, 0, 4LL * HIDWORD(Src[0]));
    Pool2 = P;
  }
  v50 = v13;
LABEL_15:
  if ( Pool2 )
  {
    v15 = 4LL * v13;
    v45 = v15;
    v46 = Pool2;
    v16 = Src[1];
    if ( (char *)Src[1] + v15 < Src[1] || (char *)Src[1] + v15 > (void *)MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(Pool2, v16, v15);
    Src[1] = P;
    p_hContext = (unsigned int *)Src;
    v47 = Src;
    goto LABEL_35;
  }
  P = 0LL;
  v50 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v35);
  if ( v37 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v35);
  }
  return 3221225495LL;
}
