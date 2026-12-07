/*
 * XREFs of ?DxgkWaitForSynchronizationObjectFromCpuInternal@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@HPEAX1@Z
 * Callers:
 *     ?DxgkCddWaitForSynchronizationObjectFromCpu@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@@Z
 *     ?VmBusWaitForSyncObjectFromCpu@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkWaitForSynchronizationObjectFromCpu
 *     DxgkWslWaitForSynchronizationObjectFromCpu
 * Callees:
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?VmBusSendWaitForSyncObjectFromCpu@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@IPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@E@Z
 *     ?WaitForSynchronizationObjectFromCpu@@YAJPEBU_D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU@@PEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAX@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memmove
 *     memset
 */

__int64 __fastcall DxgkWaitForSynchronizationObjectFromCpuInternal(
        struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *a1,
        int a2,
        struct DXGDEVICE *a3,
        void *a4)
{
  struct DXGDEVICE *v5; // rdi
  void **v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  __int64 v12; // rdx
  struct _KTHREAD **v13; // r14
  __int64 v14; // rcx
  struct _KTHREAD **v15; // r12
  unsigned int v16; // edi
  _BYTE *Pool2; // rcx
  size_t v18; // r8
  const void *v19; // rdx
  _BYTE *v20; // r9
  unsigned int v21; // edi
  _BYTE *v22; // rcx
  size_t v23; // r8
  const void *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  unsigned int v35; // edi
  __int64 v36; // rcx
  __int64 v37; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  struct DXGPROCESS *v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rcx
  __int64 v47; // r8
  int v48; // [rsp+50h] [rbp-108h] BYREF
  __int64 v49; // [rsp+58h] [rbp-100h]
  char v50; // [rsp+60h] [rbp-F8h]
  struct DXGDEVICE *v51; // [rsp+68h] [rbp-F0h] BYREF
  struct DXGPROCESS *v52; // [rsp+70h] [rbp-E8h]
  _BYTE *v53; // [rsp+78h] [rbp-E0h]
  struct DXGDEVICE *v54; // [rsp+80h] [rbp-D8h] BYREF
  void *Src[2]; // [rsp+88h] [rbp-D0h] BYREF
  void *v56[2]; // [rsp+98h] [rbp-C0h]
  void *v57; // [rsp+A8h] [rbp-B0h]
  void **v58; // [rsp+B0h] [rbp-A8h]
  size_t v59; // [rsp+B8h] [rbp-A0h]
  _BYTE *v60; // [rsp+C0h] [rbp-98h]
  size_t v61; // [rsp+C8h] [rbp-90h]
  PVOID v62; // [rsp+D0h] [rbp-88h]
  _BYTE v63[16]; // [rsp+D8h] [rbp-80h] BYREF
  unsigned int v64; // [rsp+E8h] [rbp-70h]
  PVOID P; // [rsp+F0h] [rbp-68h]
  _BYTE v66[32]; // [rsp+F8h] [rbp-60h] BYREF
  unsigned int v67; // [rsp+118h] [rbp-40h]

  v5 = a3;
  v51 = a3;
  v7 = (void **)a1;
  v48 = -1;
  v49 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v50 = 1;
    v48 = 2043;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2043);
    }
  }
  else
  {
    v50 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v48, 2043);
  CurrentProcess = PsGetCurrentProcess(v9, v8);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v13 = (struct _KTHREAD **)ProcessDxgProcess;
  if ( ProcessDxgProcess )
  {
    v14 = *(_DWORD *)(ProcessDxgProcess + 424) >> 7;
    if ( (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
    {
      goto LABEL_5;
    }
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v15 = (struct _KTHREAD **)*((_QWORD *)Current + 3);
    if ( v15 )
    {
      v52 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      goto LABEL_6;
    }
LABEL_5:
    v15 = v13;
    v52 = (struct DXGPROCESS *)v13;
    goto LABEL_6;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v41 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  v15 = (struct _KTHREAD **)v41;
  if ( !v41 )
  {
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    v5 = v51;
    goto LABEL_5;
  }
  v52 = v41;
  v5 = v51;
LABEL_6:
  if ( !v15 )
  {
    v42 = PsGetCurrentProcess(v14, v12);
    WdLogSingleEntry2(2LL, v42, -1073741811LL);
    v45 = PsGetCurrentProcess(v44, v43);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"unexpected process 0x%I64x returning 0x%I64x",
      v45,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    if ( !v50 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_104;
  }
  v62 = 0LL;
  v64 = 0;
  P = 0LL;
  v67 = 0;
  *(_OWORD *)Src = 0LL;
  *(_OWORD *)v56 = 0LL;
  v57 = 0LL;
  if ( !a2 )
  {
    v58 = v7;
    if ( !*((_DWORD *)v7 + 1) || *((_DWORD *)v7 + 8) >= 2u )
    {
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
      if ( !v50 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return 3221225485LL;
      }
      goto LABEL_104;
    }
    goto LABEL_61;
  }
  if ( (unsigned __int64)v7 >= MmUserProbeAddress )
  {
    v7 = (void **)MmUserProbeAddress;
  }
  *(_OWORD *)Src = *(_OWORD *)v7;
  *(_OWORD *)v56 = *((_OWORD *)v7 + 1);
  v57 = v7[4];
  if ( !HIDWORD(Src[0]) )
  {
    P = 0LL;
    v67 = 0;
    v62 = 0LL;
    v64 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    if ( v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v48);
    }
    return 3221225485LL;
  }
  if ( ((unsigned int)v57 & 0xFFFFFFFE) != 0 )
  {
    P = 0LL;
    v67 = 0;
    v62 = 0LL;
    v64 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    if ( v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v48);
    }
    return 3221225485LL;
  }
  v16 = HIDWORD(Src[0]);
  if ( HIDWORD(Src[0]) <= 4 )
  {
    v62 = v63;
    memset(v63, 0, 4LL * HIDWORD(Src[0]));
    Pool2 = v62;
LABEL_14:
    v64 = v16;
    goto LABEL_15;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / HIDWORD(Src[0]) >= 4 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * HIDWORD(Src[0]), 'KgxD');
    v62 = Pool2;
    goto LABEL_14;
  }
  v16 = v64;
  Pool2 = v62;
LABEL_15:
  if ( !Pool2 )
  {
    if ( P != v66 && P )
    {
      ExFreePoolWithTag(P, 0);
      Pool2 = v62;
    }
    P = 0LL;
    v67 = 0;
    if ( Pool2 != v63 && Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
    v62 = 0LL;
    v64 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    if ( v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v48);
    }
    return 3221225495LL;
  }
  v18 = 4LL * v16;
  v59 = v18;
  v60 = Pool2;
  v19 = Src[1];
  if ( (char *)Src[1] + v18 < Src[1] || (char *)Src[1] + v18 > (void *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(Pool2, v19, v18);
  v20 = v62;
  Src[1] = v62;
  v21 = HIDWORD(Src[0]);
  if ( HIDWORD(Src[0]) > 4 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / HIDWORD(Src[0]) < 8 )
    {
      v21 = v67;
      v22 = P;
      goto LABEL_23;
    }
    v22 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * HIDWORD(Src[0]), 'KgxD');
    P = v22;
    goto LABEL_21;
  }
  v22 = v66;
  P = v66;
  if ( HIDWORD(Src[0]) )
  {
    memset(v66, 0, 8LL * HIDWORD(Src[0]));
    v22 = P;
LABEL_21:
    v20 = v62;
  }
  v67 = v21;
LABEL_23:
  if ( v22 )
  {
    v23 = 8LL * v21;
    v61 = v23;
    v53 = v22;
    v24 = v56[0];
    if ( (char *)v56[0] + v23 < v56[0] || (char *)v56[0] + v23 > (void *)MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v22, v24, v23);
    v56[0] = P;
    v7 = Src;
    v58 = Src;
    v5 = v51;
LABEL_61:
    if ( a4 )
    {
      v7[3] = a4;
    }
    v54 = 0LL;
    DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v51, *(_DWORD *)v7, v15, &v54);
    if ( v54 )
    {
      v34 = *(_QWORD *)(*((_QWORD *)v54 + 2) + 16LL);
      if ( *(_BYTE *)(v34 + 209) )
      {
        v35 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendWaitForSyncObjectFromCpu(
                (DXG_GUEST_VIRTUALGPU_VMBUS *)(v34 + 4472),
                (struct DXGPROCESS *)v15,
                *((_DWORD *)v54 + 118),
                (const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *)v7,
                0);
        if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51 + 2), v51);
        }
        if ( P != v66 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v67 = 0;
        if ( v62 != v63 && v62 )
        {
          ExFreePoolWithTag(v62, 0);
        }
        v62 = 0LL;
        v64 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
        if ( !v50 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
        {
          return v35;
        }
      }
      else
      {
        v35 = WaitForSynchronizationObjectFromCpu(
                (const struct _D3DKMT_WAITFORSYNCHRONIZATIONOBJECTFROMCPU *)v7,
                (struct DXGPROCESS *)v15,
                (PERESOURCE *)v54,
                v5);
        if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51 + 2), v51);
        }
        if ( P != v66 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v67 = 0;
        if ( v62 != v63 && v62 )
        {
          ExFreePoolWithTag(v62, 0);
        }
        v62 = 0LL;
        v64 = 0;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
        if ( !v50 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
        {
          return v35;
        }
      }
      McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v48);
      return v35;
    }
    WdLogSingleEntry2(2LL, *(unsigned int *)v7, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      *(unsigned int *)v7,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v51 && _InterlockedExchangeAdd64((volatile signed __int64 *)v51 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v51 + 2), v51);
    }
    if ( P != v66 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v67 = 0;
    if ( v62 != v63 && v62 )
    {
      ExFreePoolWithTag(v62, 0);
    }
    v62 = 0LL;
    v64 = 0;
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
    if ( !v50 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_104:
    McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v48);
    return 3221225485LL;
  }
  P = 0LL;
  v67 = 0;
  if ( v20 != v63 && v20 )
  {
    ExFreePoolWithTag(v20, 0);
  }
  v62 = 0LL;
  v64 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v48);
  if ( v50 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v48);
  }
  return 3221225495LL;
}
