/*
 * XREFs of DxgkChangeVideoMemoryReservationInternal
 * Callers:
 *     ?VmBusChangeVideoMemoryReservation@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkChangeVideoMemoryReservation
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGADAPTER@@_N@Z
 *     ??0DXGPROCESSMUTEXBYHANDLE@@QEAA@PEAXK@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGPROCESSMUTEXBYHANDLE@@QEAA@XZ
 *     ?AcquireInternal@DXGPROCESSMUTEXBYHANDLE@@AEAAJ_N@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEAD@Z
 *     ?ChangeVideoMemoryReservation@ADAPTER_RENDER@@QEAAJPEAVDXGPROCESS@@PEBU_D3DKMT_CHANGEVIDEOMMEMORYRESERVATION@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkChangeVideoMemoryReservationInternal(
        _D3DKMT_CHANGEVIDEOMMEMORYRESERVATION *a1,
        char a2,
        __int64 a3)
{
  struct DXGADAPTER *v3; // r14
  __int64 v6; // rdx
  ULONG64 v7; // rcx
  ULONG64 v8; // rax
  struct _KTHREAD **Current; // r15
  unsigned int v10; // edi
  HANDLE hProcess; // r12
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // r8
  bool v15; // sf
  struct DXGPROCESS *Process; // r12
  DXGADAPTER *v18; // rdi
  int PairingAdapters; // r15d
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DXGADAPTER *v22; // r14
  ADAPTER_RENDER *v23; // r9
  UINT *p_PhysicalAdapterIndex; // rdx
  unsigned int v25; // r14d
  __int64 v26; // rcx
  __int64 v27; // r8
  int v29; // [rsp+58h] [rbp-170h] BYREF
  __int64 v30; // [rsp+60h] [rbp-168h]
  char v31; // [rsp+68h] [rbp-160h]
  struct DXGADAPTER *v32; // [rsp+70h] [rbp-158h] BYREF
  DXGADAPTER *v33; // [rsp+78h] [rbp-150h]
  _D3DKMT_CHANGEVIDEOMMEMORYRESERVATION v34; // [rsp+80h] [rbp-148h] BYREF
  DXGADAPTER *v35[2]; // [rsp+A0h] [rbp-128h] BYREF
  _BYTE v36[80]; // [rsp+B0h] [rbp-118h] BYREF
  _BYTE v37[144]; // [rsp+100h] [rbp-C8h] BYREF

  v3 = (struct DXGADAPTER *)a3;
  v29 = -1;
  v30 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v31 = 1;
    v29 = 2120;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2120);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v29, 2120);
  memset(&v34, 0, sizeof(v34));
  if ( a2 )
  {
    v7 = MmUserProbeAddress;
    v8 = (ULONG64)a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v8 = MmUserProbeAddress;
    }
    *(_OWORD *)&v34.hProcess = *(_OWORD *)v8;
    v34.Reservation = *(_QWORD *)(v8 + 16);
  }
  else
  {
    v34 = *a1;
  }
  Current = (struct _KTHREAD **)DXGPROCESS::GetCurrent(v7, v6);
  if ( !Current )
  {
    v10 = -1073741811;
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
LABEL_15:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( !v31 )
    {
      return v10;
    }
    v15 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_17:
    if ( v15 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v29);
    }
    return v10;
  }
  hProcess = v34.hProcess;
  DXGPROCESSMUTEXBYHANDLE::DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v36, v34.hProcess, 512);
  if ( hProcess )
  {
    v12 = DXGPROCESSMUTEXBYHANDLE::AcquireInternal((DXGPROCESSMUTEXBYHANDLE *)v36, 1);
    v10 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)hProcess, v12);
      DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v36);
      goto LABEL_15;
    }
    Process = DXGPROCESSMUTEXBYHANDLE::GetProcess((DXGPROCESSMUTEXBYHANDLE *)v36);
  }
  else
  {
    Process = (struct DXGPROCESS *)Current;
  }
  v32 = v3;
  v18 = 0LL;
  v33 = 0LL;
  if ( !v3 )
  {
    DXGADAPTERBYHANDLE::DXGADAPTERBYHANDLE((DXGADAPTERBYHANDLE *)v35, v34.hAdapter, Current, &v32, 1);
    if ( !v32 )
    {
      v10 = -1073741811;
      WdLogSingleEntry3(3LL, -1073741811LL, (__int64)Current, v34.hAdapter);
      if ( v35[0] )
      {
        DXGADAPTER::ReleaseReference(v35[0]);
      }
      DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v36);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
      if ( !v31 )
      {
        return v10;
      }
      LOBYTE(v13) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v15 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_17;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v32 + 3);
    v3 = v32;
    v18 = v32;
    v33 = v32;
    if ( v35[0] )
    {
      DXGADAPTER::ReleaseReference(v35[0]);
    }
  }
  v32 = 0LL;
  PairingAdapters = DxgkpGetPairingAdapters(v3, 0, &v32, (unsigned __int64 *)v35, 0LL, 0LL, 0);
  if ( PairingAdapters < 0 )
  {
    WdLogSingleEntry1(3LL, (__int64)v3);
LABEL_32:
    if ( v18 )
    {
      DXGADAPTER::ReleaseReference(v18);
    }
    DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v36);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
    if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v29);
    }
    return (unsigned int)PairingAdapters;
  }
  v22 = v32;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v37, v32, 0LL);
  PairingAdapters = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v37, 0LL);
  DXGADAPTER::ReleaseReference(v22);
  if ( PairingAdapters < 0 )
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v37);
    goto LABEL_32;
  }
  v23 = (ADAPTER_RENDER *)*((_QWORD *)v22 + 366);
  if ( a2 && *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v22 + 27) + 64LL) + 40LL) + 28LL) >= 0x5018u )
  {
    p_PhysicalAdapterIndex = &a1->PhysicalAdapterIndex;
    if ( (unsigned __int64)&a1->PhysicalAdapterIndex >= MmUserProbeAddress )
    {
      p_PhysicalAdapterIndex = (UINT *)MmUserProbeAddress;
    }
    v34.PhysicalAdapterIndex = *p_PhysicalAdapterIndex;
  }
  v25 = ADAPTER_RENDER::ChangeVideoMemoryReservation(v23, Process, &v34);
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v37);
  if ( v18 )
  {
    DXGADAPTER::ReleaseReference(v18);
  }
  DXGPROCESSMUTEXBYHANDLE::~DXGPROCESSMUTEXBYHANDLE((DXGPROCESSMUTEXBYHANDLE *)v36);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v29);
  }
  return v25;
}
