/*
 * XREFs of DxgkLock
 * Callers:
 *     ?VmBusLock2@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkLock(struct _D3DKMT_LOCK *a1, __int64 a2, __int64 a3)
{
  bool v4; // r12
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v9; // rsi
  struct _KTHREAD **v10; // r8
  struct _D3DKMT_LOCK *v11; // rcx
  struct DXGDEVICE *v12; // rdi
  __int64 v13; // rcx
  int v14; // esi
  _KEVENT *v15; // r15
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // r9
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // edi
  _QWORD *p_pData; // rcx
  _DWORD *p_hAllocation; // rcx
  unsigned __int64 *v24; // rcx
  unsigned __int64 *v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  _KEVENT *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  struct DXGDEVICE *v39; // [rsp+50h] [rbp-178h] BYREF
  struct DXGDEVICE *v40; // [rsp+58h] [rbp-170h] BYREF
  int v41; // [rsp+60h] [rbp-168h] BYREF
  __int64 v42; // [rsp+68h] [rbp-160h]
  char v43; // [rsp+70h] [rbp-158h]
  struct _D3DKMT_LOCK *v44; // [rsp+78h] [rbp-150h]
  struct _D3DKMT_LOCK v45; // [rsp+80h] [rbp-148h] BYREF
  struct DXGDEVICE *v46; // [rsp+B0h] [rbp-118h] BYREF
  int v47; // [rsp+B8h] [rbp-110h]
  __int64 v48; // [rsp+C0h] [rbp-108h] BYREF
  struct DXGADAPTER *v49; // [rsp+C8h] [rbp-100h]
  char v50; // [rsp+D0h] [rbp-F8h]
  _BYTE v51[8]; // [rsp+F0h] [rbp-D8h] BYREF
  _BYTE v52[16]; // [rsp+F8h] [rbp-D0h] BYREF
  DXGADAPTER *v53; // [rsp+108h] [rbp-C0h]
  char v54; // [rsp+110h] [rbp-B8h]
  __int64 v55; // [rsp+118h] [rbp-B0h]
  _BYTE v56[16]; // [rsp+138h] [rbp-90h] BYREF
  __int64 v57; // [rsp+148h] [rbp-80h]
  __int64 v58; // [rsp+178h] [rbp-50h]
  char v59; // [rsp+180h] [rbp-48h]

  v44 = a1;
  v41 = -1;
  v42 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v43 = 1;
    v41 = 2011;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2011);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v41, 2011);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( !v43 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_62;
  }
LABEL_7:
  memset(&v45, 0, sizeof(v45));
  if ( v4 )
  {
    v11 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v11 = (struct _D3DKMT_LOCK *)MmUserProbeAddress;
    }
    v45 = *v11;
  }
  else
  {
    v45 = *a1;
  }
  v39 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v40, v45.hDevice, v10, &v39);
  v12 = v39;
  if ( !v39 )
  {
    WdLogSingleEntry2(2LL, v45.hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice specified: 0x%I64x, returning 0x%I64x",
      v45.hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( !v43 )
    {
      return 3221225485LL;
    }
    v32 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_62:
    McTemplateK0q_EtwWriteTransfer(v32, &EventProfilerExit, v33, v41);
    return 3221225485LL;
  }
  v46 = v39;
  v13 = *(_QWORD *)(*((_QWORD *)v39 + 2) + 16LL);
  if ( *(int *)(v13 + 2552) >= 0x2000 || *(_BYTE *)(v13 + 2852) )
  {
    v14 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v47 = v14;
  }
  else
  {
    v14 = 0;
    v47 = 0;
  }
  v15 = (_KEVENT *)*((_QWORD *)v12 + 2);
  if ( *((_DWORD *)v12 + 116) == 2 )
  {
    if ( KeReadStateEvent(v15 + 5) )
    {
      goto LABEL_17;
    }
    v34 = v15 + 5;
LABEL_69:
    KeWaitForSingleObject(v34, Executive, 0, 0, 0LL);
    goto LABEL_17;
  }
  if ( !KeReadStateEvent(v15 + 4) )
  {
    v34 = v15 + 4;
    goto LABEL_69;
  }
LABEL_17:
  KeEnterCriticalRegion();
  if ( v14 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v12 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v12 + 40);
      v16 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v16 = 0;
    }
    if ( !v16 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)v12 + 18);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v35, &EventBlockThread, v36, 40);
    }
    ExAcquireResourceExclusiveLite(*((PERESOURCE *)v12 + 17), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*((_QWORD *)v12 + 2) + 16LL));
  }
  v17 = *(_QWORD *)(*((_QWORD *)v12 + 2) + 16LL);
  v49 = (struct DXGADAPTER *)v17;
  _InterlockedIncrement64((volatile signed __int64 *)(v17 + 24));
  v48 = -1LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)(v17 + 136), 0);
  _InterlockedIncrement((volatile signed __int32 *)(v17 + 152));
  v50 = 1;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v51, (__int64)v39, 0, v18, 0);
  if ( v59 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v56, 0LL);
    if ( *(_DWORD *)(v57 + 200) != 1 )
    {
      goto LABEL_82;
    }
  }
  if ( v54 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v52, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v53 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v53 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v19, &EventBlockThread, v20, 72);
      }
      KeWaitForSingleObject((char *)v53 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v53, 0LL);
  }
  v55 = 0LL;
  v54 = 1;
  if ( *(_DWORD *)(v58 + 608) == 1 )
  {
    v45.hDevice = 0;
    v21 = DXGDEVICE::Lock(v39, &v45, (struct COREDEVICEACCESS *)v51);
    if ( v21 >= 0 )
    {
      p_pData = &a1->pData;
      if ( v4 )
      {
        if ( (unsigned __int64)p_pData >= MmUserProbeAddress )
        {
          p_pData = (_QWORD *)MmUserProbeAddress;
        }
        *p_pData = v45.pData;
        p_hAllocation = &a1->hAllocation;
        if ( (unsigned __int64)&a1->hAllocation >= MmUserProbeAddress )
        {
          p_hAllocation = (_DWORD *)MmUserProbeAddress;
        }
        *p_hAllocation = v45.hAllocation;
      }
      else
      {
        *p_pData = v45.pData;
        a1->hAllocation = v45.hAllocation;
      }
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v51);
    v24 = (unsigned __int64 *)((char *)v49 + 136);
    _InterlockedDecrement((volatile signed __int32 *)v49 + 38);
    ExReleasePushLockSharedEx(v24, 0);
    KeLeaveCriticalRegion();
    if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v49 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      DXGGLOBAL::DestroyAdapter(*((CSERIALIZEDWORKQUEUE ****)v49 + 2), v49);
    }
    if ( v47 )
    {
      v25 = (unsigned __int64 *)((char *)v39 + 144);
      _InterlockedDecrement((volatile signed __int32 *)v39 + 40);
      ExReleasePushLockSharedEx(v25, 0);
    }
    else
    {
      ExReleaseResourceLite(*((PERESOURCE *)v39 + 17));
    }
    KeLeaveCriticalRegion();
    if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( v43 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v41);
      }
    }
    return (unsigned int)v21;
  }
  COREACCESS::Release((COREACCESS *)v52);
  if ( v59 )
  {
LABEL_82:
    COREACCESS::Release((COREACCESS *)v56);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v51);
  DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v48);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v46);
  if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
  if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v37, &EventProfilerExit, v38, v41);
  }
  return 3221226166LL;
}
