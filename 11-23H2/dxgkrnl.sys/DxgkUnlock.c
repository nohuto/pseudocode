/*
 * XREFs of DxgkUnlock
 * Callers:
 *     ?VmBusUnlock2@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkUnlock(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 *v3; // r14
  char v4; // r12
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v9; // rsi
  struct _KTHREAD **v10; // r8
  __int128 v11; // xmm0
  struct DXGDEVICE *v12; // rdi
  char *v13; // r14
  __int64 v14; // rcx
  int v15; // esi
  _KEVENT *v16; // r15
  unsigned __int64 *v17; // rsi
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  struct DXGDEVICE *v22; // rdi
  unsigned int v23; // esi
  __int64 v24; // rcx
  __int64 v25; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v30; // rcx
  __int64 v31; // r8
  _KEVENT *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  struct DXGDEVICE *v37; // [rsp+50h] [rbp-128h] BYREF
  struct DXGDEVICE *v38; // [rsp+58h] [rbp-120h] BYREF
  int v39; // [rsp+60h] [rbp-118h] BYREF
  __int64 v40; // [rsp+68h] [rbp-110h]
  char v41; // [rsp+70h] [rbp-108h]
  struct _D3DKMT_UNLOCK v42; // [rsp+78h] [rbp-100h] BYREF
  struct DXGDEVICE *v43; // [rsp+88h] [rbp-F0h] BYREF
  int v44; // [rsp+90h] [rbp-E8h]
  _BYTE v45[8]; // [rsp+A0h] [rbp-D8h] BYREF
  _BYTE v46[16]; // [rsp+A8h] [rbp-D0h] BYREF
  DXGADAPTER *v47; // [rsp+B8h] [rbp-C0h]
  char v48; // [rsp+C0h] [rbp-B8h]
  __int64 v49; // [rsp+C8h] [rbp-B0h]
  _BYTE v50[88]; // [rsp+E8h] [rbp-90h] BYREF

  v3 = (__int128 *)a1;
  v39 = -1;
  v40 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v41 = 1;
    v39 = 2012;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2012);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v39, 2012);
  v4 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  CurrentProcess = PsGetCurrentProcess(v6, v5);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v9 = (struct _KTHREAD **)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v10 = (struct _KTHREAD **)*((_QWORD *)Current + 3);
    if ( v10 )
    {
      goto LABEL_7;
    }
    goto LABEL_5;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v10 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  if ( !v10 )
  {
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
    v10 = v9;
  }
  if ( !v10 )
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( !v41 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_53;
  }
LABEL_7:
  if ( v4 )
  {
    if ( (unsigned __int64)v3 >= MmUserProbeAddress )
    {
      v3 = (__int128 *)MmUserProbeAddress;
    }
    v11 = *v3;
  }
  else
  {
    v11 = *v3;
  }
  v42 = (struct _D3DKMT_UNLOCK)v11;
  v37 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v38, v11, v10, &v37);
  v12 = v37;
  if ( !v37 )
  {
    WdLogSingleEntry2(2LL, (unsigned int)v11, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice specified: 0x%I64x, returning 0x%I64x",
      (unsigned int)v11,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v38 && _InterlockedExchangeAdd64((volatile signed __int64 *)v38 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v38 + 2), v38);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( !v41 )
    {
      return 3221225485LL;
    }
    v30 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_53:
    McTemplateK0q_EtwWriteTransfer(v30, &EventProfilerExit, v31, v39);
    return 3221225485LL;
  }
  v43 = v37;
  v13 = (char *)v37 + 16;
  v14 = *(_QWORD *)(*((_QWORD *)v37 + 2) + 16LL);
  if ( *(int *)(v14 + 2552) >= 0x2000 || *(_BYTE *)(v14 + 2852) )
  {
    v15 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v44 = v15;
  }
  else
  {
    v15 = 0;
    v44 = 0;
  }
  v16 = *(_KEVENT **)v13;
  if ( *((_DWORD *)v12 + 116) == 2 )
  {
    if ( KeReadStateEvent(v16 + 5) )
    {
      goto LABEL_17;
    }
    v32 = v16 + 5;
LABEL_60:
    KeWaitForSingleObject(v32, Executive, 0, 0, 0LL);
    goto LABEL_17;
  }
  if ( !KeReadStateEvent(v16 + 4) )
  {
    v32 = v16 + 4;
    goto LABEL_60;
  }
LABEL_17:
  if ( v15 )
  {
    v17 = (unsigned __int64 *)((char *)v12 + 144);
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 40);
      v19 = 1;
      v12 = v37;
    }
    else
    {
      KeLeaveCriticalRegion();
      v19 = 0;
    }
    if ( !v19 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)v13 + 16LL));
      DXGPUSHLOCK::AcquireShared(v17);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)v13 + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)v13 + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v33, &EventBlockThread, v34, 40);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)v13 + 16LL));
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v45, (__int64)v12, 2, v18, 0);
  if ( v50[72] )
  {
    COREACCESS::AcquireShared((COREACCESS *)v50, 0LL);
  }
  if ( v48 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v46, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v47 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v47 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventBlockThread, v21, 72);
      }
      KeWaitForSingleObject((char *)v47 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v47, 0LL);
  }
  v49 = 0LL;
  v48 = 1;
  if ( *((_DWORD *)v37 + 152) == 4 )
  {
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v43);
    if ( v38 && _InterlockedExchangeAdd64((volatile signed __int64 *)v38 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v38 + 2), v38);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v39);
    }
    return 0LL;
  }
  else
  {
    v42.hDevice = 0;
    v22 = v37;
    v23 = DXGDEVICE::Unlock(v37, &v42, v4);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v45);
    if ( v44 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v22 + 40);
      ExReleasePushLockSharedEx((PULONG_PTR)v22 + 18, 0);
    }
    else
    {
      ExReleaseResourceLite(*((PERESOURCE *)v22 + 17));
    }
    KeLeaveCriticalRegion();
    if ( v38 && _InterlockedExchangeAdd64((volatile signed __int64 *)v38 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v38 + 2), v38);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
    if ( v41 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v39);
      }
    }
    return v23;
  }
}
