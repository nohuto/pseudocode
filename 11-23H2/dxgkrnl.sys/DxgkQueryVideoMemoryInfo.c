/*
 * XREFs of DxgkQueryVideoMemoryInfo
 * Callers:
 *     ?VmBusQueryVideoMemoryInfo@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?QueryVideoMemoryInfo@ADAPTER_RENDER@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_QUERYVIDEOMEMORYINFO@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?VmBusSendQueryVideoMemoryInfo@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIPEAU_D3DKMT_QUERYVIDEOMEMORYINFO@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkQueryVideoMemoryInfo(_OWORD *a1)
{
  _OWORD *v1; // r15
  __int64 v2; // rcx
  __int64 v3; // r8
  bool v4; // r13
  struct DXGADAPTER *v5; // rdi
  __int64 v6; // rdx
  ULONG64 v7; // rcx
  _D3DKMT_QUERYVIDEOMEMORYINFO *v8; // r14
  _OWORD *v9; // rax
  struct _KTHREAD **Current; // rbx
  DXGPROCESS *Process; // r12
  int v12; // eax
  int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  int PairingAdapters; // ebx
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DXGADAPTER *v22; // rbx
  UINT *v23; // rdx
  DXG_GUEST_VIRTUALGPU_VMBUS *v24; // rdi
  int v25; // ebx
  int HostProcess; // eax
  int VideoMemoryInfo; // eax
  __int64 v28; // rcx
  __int64 v29; // r8
  int v30; // [rsp+50h] [rbp-178h] BYREF
  __int64 v31; // [rsp+58h] [rbp-170h]
  char v32; // [rsp+60h] [rbp-168h]
  struct DXGADAPTER *v33; // [rsp+68h] [rbp-160h] BYREF
  DXGADAPTER *v34; // [rsp+70h] [rbp-158h] BYREF
  _D3DKMT_QUERYVIDEOMEMORYINFO v35; // [rsp+80h] [rbp-148h] BYREF
  unsigned __int64 v36; // [rsp+B8h] [rbp-110h] BYREF
  _BYTE v37[80]; // [rsp+C0h] [rbp-108h] BYREF
  _BYTE v38[144]; // [rsp+110h] [rbp-B8h] BYREF

  v1 = a1;
  v4 = (unsigned __int8)PsGetCurrentThreadPreviousMode(a1) == 1;
  v30 = -1;
  LOBYTE(v5) = 0;
  v31 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v32 = 1;
    v30 = 2119;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2119);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v30, 2119);
  memset(&v35, 0, sizeof(v35));
  v8 = &v35;
  if ( v4 )
  {
    v7 = MmUserProbeAddress;
    v9 = v1;
    if ( (unsigned __int64)v1 >= MmUserProbeAddress )
    {
      v9 = (_OWORD *)MmUserProbeAddress;
    }
    *(_OWORD *)&v35.hProcess = *v9;
    *(_OWORD *)&v35.Budget = v9[1];
    *(_OWORD *)&v35.CurrentReservation = v9[2];
  }
  else
  {
    v8 = (_D3DKMT_QUERYVIDEOMEMORYINFO *)v1;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v7, v6);
  if ( !Current )
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_24:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 != (_BYTE)v5 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v30);
    }
    return 3221225485LL;
  }
  DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v37, v8->hProcess, 1024);
  Process = (DXGPROCESS *)Current;
  if ( v8->hProcess )
  {
    v12 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v37, 1);
    v13 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)v8->hProcess, v12);
LABEL_15:
      DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v37);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
      if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v30);
      }
      return (unsigned int)v13;
    }
    Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v37);
  }
  v33 = 0LL;
  DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)&v34, v8->hAdapter, Current, &v33, 1);
  v5 = v33;
  if ( !v33 )
  {
    WdLogSingleEntry2(2LL, (__int64)Current, v8->hAdapter);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid adapter, pDxgProcess=0x%I64x, hAdapter=0x%8x",
      (__int64)Current,
      v8->hAdapter,
      0LL,
      0LL,
      0LL);
    if ( v34 )
    {
      DXGADAPTER::ReleaseReference(v34);
    }
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v37);
    goto LABEL_24;
  }
  v33 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v5, 0, &v33, &v36, 0LL, 0LL, 0);
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v5);
LABEL_30:
    if ( v34 )
    {
      DXGADAPTER::ReleaseReference(v34);
    }
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v37);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v30);
    }
    return (unsigned int)PairingAdapters;
  }
  v22 = v33;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v38, v33, 0LL);
  v13 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v38, 0LL);
  DXGADAPTER::ReleaseReference(v22);
  if ( v13 < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v22);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
    if ( v34 )
    {
      DXGADAPTER::ReleaseReference(v34);
    }
    goto LABEL_15;
  }
  if ( v4 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v22 + 27) + 64LL) + 40LL) + 28LL) >= 0x5018u )
  {
    v23 = (UINT *)(v1 + 3);
    if ( (unsigned __int64)(v1 + 3) >= MmUserProbeAddress )
    {
      v23 = (UINT *)MmUserProbeAddress;
    }
    v8->PhysicalAdapterIndex = *v23;
    v22 = v33;
  }
  if ( *((_BYTE *)v22 + 209) )
  {
    v24 = (struct DXGADAPTER *)((char *)v22 + 4472);
    v25 = *((_DWORD *)v22 + 1140);
    HostProcess = DXGPROCESS::GetHostProcess(Process);
    VideoMemoryInfo = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendQueryVideoMemoryInfo(v24, HostProcess, v25, v8);
  }
  else
  {
    VideoMemoryInfo = ADAPTER_RENDER::QueryVideoMemoryInfo(*((ADAPTER_RENDER **)v22 + 366), Process, v8);
  }
  PairingAdapters = VideoMemoryInfo;
  if ( VideoMemoryInfo < 0 )
  {
    WdLogSingleEntry1(3LL, VideoMemoryInfo);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
    goto LABEL_30;
  }
  if ( v4 )
  {
    if ( (unsigned __int64)v1 >= MmUserProbeAddress )
    {
      v1 = (_OWORD *)MmUserProbeAddress;
    }
    *v1 = *(_OWORD *)&v8->hProcess;
    v1[1] = *(_OWORD *)&v8->Budget;
    v1[2] = *(_OWORD *)&v8->CurrentReservation;
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v38);
  if ( v34 )
  {
    DXGADAPTER::ReleaseReference(v34);
  }
  DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v37);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
  if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v30);
  }
  return 0LL;
}
