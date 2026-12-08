/*
 * XREFs of DxgkUnlock2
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
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     DxgkUnlock2Internal
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkUnlock2(struct _D3DKMT_UNLOCK2 *a1)
{
  struct _D3DKMT_UNLOCK2 *v1; // r14
  __int64 v2; // rcx
  __int64 v3; // r8
  bool v4; // r15
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v9; // rsi
  struct _KTHREAD **v10; // r12
  struct _D3DKMT_UNLOCK2 *v11; // r13
  struct _D3DKMT_UNLOCK2 v12; // rax
  struct DXGDEVICE *v13; // rdi
  char *v14; // r14
  __int64 v15; // rcx
  int v16; // esi
  _KEVENT *v17; // r15
  unsigned __int64 *v18; // rsi
  __int64 v19; // r9
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  struct DXGDEVICE *v23; // rdi
  unsigned int v24; // esi
  __int64 v25; // rcx
  __int64 v26; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  _KEVENT *v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  struct DXGDEVICE *v38; // [rsp+50h] [rbp-118h] BYREF
  int v39; // [rsp+58h] [rbp-110h] BYREF
  __int64 v40; // [rsp+60h] [rbp-108h]
  char v41; // [rsp+68h] [rbp-100h]
  struct _D3DKMT_UNLOCK2 v42; // [rsp+70h] [rbp-F8h] BYREF
  struct DXGDEVICE *v43; // [rsp+78h] [rbp-F0h] BYREF
  struct DXGDEVICE *v44; // [rsp+80h] [rbp-E8h] BYREF
  int v45; // [rsp+88h] [rbp-E0h]
  char v46[8]; // [rsp+90h] [rbp-D8h] BYREF
  _BYTE v47[16]; // [rsp+98h] [rbp-D0h] BYREF
  DXGADAPTER *v48; // [rsp+A8h] [rbp-C0h]
  char v49; // [rsp+B0h] [rbp-B8h]
  __int64 v50; // [rsp+B8h] [rbp-B0h]
  _BYTE v51[16]; // [rsp+D8h] [rbp-90h] BYREF
  __int64 v52; // [rsp+E8h] [rbp-80h]
  __int64 v53; // [rsp+118h] [rbp-50h]
  char v54; // [rsp+120h] [rbp-48h]

  v1 = a1;
  v4 = (unsigned __int8)PsGetCurrentThreadPreviousMode(a1) == 1;
  v39 = -1;
  v40 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v41 = 1;
    v39 = 2104;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2104);
    }
  }
  else
  {
    v41 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v39, 2104);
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
  v42 = 0LL;
  v11 = &v42;
  if ( v4 )
  {
    if ( (unsigned __int64)v1 >= MmUserProbeAddress )
    {
      v1 = (struct _D3DKMT_UNLOCK2 *)MmUserProbeAddress;
    }
    v12 = *v1;
    v42 = *v1;
  }
  else
  {
    v11 = v1;
    v12.hDevice = v1->hDevice;
  }
  v43 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v38, v12.hDevice, v10, &v43);
  v13 = v43;
  if ( !v43 )
  {
    WdLogSingleEntry2(2LL, v11->hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice specified: 0x%I64x, returning 0x%I64x",
      v11->hDevice,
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
    v31 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_53:
    McTemplateK0q_EtwWriteTransfer(v31, &EventProfilerExit, v32, v39);
    return 3221225485LL;
  }
  v44 = v43;
  v14 = (char *)v43 + 16;
  v15 = *(_QWORD *)(*((_QWORD *)v43 + 2) + 16LL);
  if ( *(int *)(v15 + 2552) >= 0x2000 || *(_BYTE *)(v15 + 2852) )
  {
    v16 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  else
  {
    v16 = 0;
  }
  v45 = v16;
  v17 = *(_KEVENT **)v14;
  if ( *((_DWORD *)v13 + 116) == 2 )
  {
    if ( KeReadStateEvent(v17 + 5) )
    {
      goto LABEL_16;
    }
    v33 = v17 + 5;
LABEL_60:
    KeWaitForSingleObject(v33, Executive, 0, 0, 0LL);
    goto LABEL_16;
  }
  if ( !KeReadStateEvent(v17 + 4) )
  {
    v33 = v17 + 4;
    goto LABEL_60;
  }
LABEL_16:
  if ( v16 )
  {
    v18 = (unsigned __int64 *)((char *)v13 + 144);
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v13 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v13 + 40);
      v20 = 1;
      v13 = v43;
    }
    else
    {
      KeLeaveCriticalRegion();
      v20 = 0;
    }
    if ( !v20 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)v14 + 16LL));
      DXGPUSHLOCK::AcquireShared(v18);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)v14 + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v13 + 17), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)v14 + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v34, &EventBlockThread, v35, 40);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v13 + 17), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)v14 + 16LL));
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v46, (__int64)v13, 2, v19, 0);
  if ( v54 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v51, 0LL);
    if ( *(_DWORD *)(v52 + 200) != 1 )
    {
      goto LABEL_74;
    }
  }
  if ( v49 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v47, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v48 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v48 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventBlockThread, v22, 72);
      }
      KeWaitForSingleObject((char *)v48 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v48, 0LL);
  }
  v50 = 0LL;
  v49 = 1;
  if ( *(_DWORD *)(v53 + 608) == 1 )
  {
    v23 = v43;
    v24 = DxgkUnlock2Internal(v43, *(_QWORD *)(*((_QWORD *)v43 + 2) + 16LL), (__int64)v10, v11);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v46);
    if ( v45 )
    {
      _InterlockedDecrement((volatile signed __int32 *)v23 + 40);
      ExReleasePushLockSharedEx((PULONG_PTR)v23 + 18, 0);
    }
    else
    {
      ExReleaseResourceLite(*((PERESOURCE *)v23 + 17));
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
        McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v39);
      }
    }
    return v24;
  }
  COREACCESS::Release((COREACCESS *)v47);
  if ( v54 )
  {
LABEL_74:
    COREACCESS::Release((COREACCESS *)v51);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v46);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v44);
  if ( v38 && _InterlockedExchangeAdd64((volatile signed __int64 *)v38 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v38 + 2), v38);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v39);
  if ( v41 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v39);
  }
  return 3221226166LL;
}
