/*
 * XREFs of ?DxgkWaitForSynchronizationObjectFromGpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU@@_N1PEB_K1@Z
 * Callers:
 *     ?VmBusWaitForSyncObjectFromGpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkKernelModeWaitForSynchronizationObjectFromGpu
 *     DxgkWaitForSynchronizationObjectFromGpu
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?WaitForSynchronizationObjectFromGpu@@YAJIPEBIPEB_K_KIPEAVDXGPROCESS@@_N4444@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkWaitForSynchronizationObjectFromGpuInternal(
        const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU *a1,
        bool a2,
        __int64 a3,
        unsigned __int64 *a4,
        bool a5)
{
  const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU *v7; // rbx
  unsigned int *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct DXGPROCESS *Current; // r15
  void *v14; // r14
  __int64 v15; // rbx
  const void *v16; // rdx
  char *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned __int64 *v23; // r8
  int v24; // ebx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 CurrentProcess; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  __int64 v34; // r8
  bool v35; // [rsp+60h] [rbp-E8h]
  int v36; // [rsp+68h] [rbp-E0h] BYREF
  __int64 v37; // [rsp+70h] [rbp-D8h]
  char v38; // [rsp+78h] [rbp-D0h]
  struct DXGPROCESS *v39; // [rsp+80h] [rbp-C8h]
  void *Src[2]; // [rsp+90h] [rbp-B8h]
  unsigned __int64 v41[2]; // [rsp+A0h] [rbp-A8h]
  __int128 v42; // [rsp+B0h] [rbp-98h]
  __int128 v43; // [rsp+C0h] [rbp-88h]
  __int128 v44; // [rsp+D0h] [rbp-78h]
  PVOID P; // [rsp+E0h] [rbp-68h]
  _BYTE v46[16]; // [rsp+E8h] [rbp-60h] BYREF
  int v47; // [rsp+F8h] [rbp-50h]

  v35 = a3;
  v7 = a1;
  v36 = -1;
  v8 = 0LL;
  v37 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v38 = 1;
    v36 = 2043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2043);
    }
  }
  else
  {
    v38 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v36, 2043);
  Current = DXGPROCESS::GetCurrent(v10, v9);
  v39 = Current;
  if ( Current )
  {
    P = 0LL;
    v47 = 0;
    if ( !a2 )
    {
      *(_OWORD *)Src = *(_OWORD *)&v7->hContext;
      *(_OWORD *)v41 = *(_OWORD *)&v7->MonitoredFenceValueArray;
      v8 = (unsigned int *)Src[1];
      v14 = Src[0];
LABEL_29:
      v23 = (unsigned __int64 *)v41[0];
      if ( a4 )
      {
        v23 = a4;
      }
      v24 = WaitForSynchronizationObjectFromGpu(
              HIDWORD(v14),
              v8,
              v23,
              v41[0],
              (unsigned int)v14,
              Current,
              a2,
              0,
              v35,
              a5,
              0);
      if ( v24 < 0 )
      {
        if ( P != v46 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v47 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
        if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v36);
        }
        return (unsigned int)v24;
      }
      else
      {
        if ( P != v46 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v47 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
        if ( v38 )
        {
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v36);
          }
        }
        return 0LL;
      }
    }
    if ( (unsigned __int64)v7 >= MmUserProbeAddress )
    {
      v7 = (const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMGPU *)MmUserProbeAddress;
    }
    *(_OWORD *)Src = *(_OWORD *)&v7->hContext;
    *(_OWORD *)v41 = *(_OWORD *)&v7->MonitoredFenceValueArray;
    v42 = *(_OWORD *)&v7->Reserved[2];
    v43 = *(_OWORD *)&v7->Reserved[4];
    v44 = *(_OWORD *)&v7->Reserved[6];
    v14 = Src[0];
    if ( HIDWORD(Src[0]) )
    {
      v15 = HIDWORD(Src[0]);
      if ( HIDWORD(Src[0]) > 4 )
      {
        if ( 0xFFFFFFFFFFFFFFFFuLL / HIDWORD(Src[0]) < 4 )
        {
LABEL_23:
          P = v8;
          v47 = (int)v8;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
          if ( v38 != (_BYTE)v8 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v36);
          }
          return 3221225495LL;
        }
        P = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * HIDWORD(Src[0]), 'KgxD');
      }
      else
      {
        P = v46;
        memset(v46, 0, 4LL * HIDWORD(Src[0]));
      }
      v47 = v15;
      v8 = (unsigned int *)P;
      if ( P )
      {
        v16 = Src[1];
        v17 = (char *)Src[1] + 4 * v15;
        if ( v17 < Src[1] || (unsigned __int64)v17 > MmUserProbeAddress )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
        }
        memmove(v8, v16, 4 * v15);
        Src[1] = v8;
        goto LABEL_29;
      }
      goto LABEL_23;
    }
    WdLogSingleEntry2(2LL, LODWORD(Src[0]), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hContext 0x%I64x can't wait on zero object, returning 0x%I64x",
      (unsigned int)v14,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( P != v46 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v47 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v36);
    }
    return 3221225485LL;
  }
  else
  {
    CurrentProcess = PsGetCurrentProcess(v12, v11);
    WdLogSingleEntry2(2LL, CurrentProcess, -1073741811LL);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v36);
    if ( v38 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v36);
    }
    return 3221225485LL;
  }
}
