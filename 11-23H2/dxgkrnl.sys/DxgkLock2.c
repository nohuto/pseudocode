/*
 * XREFs of DxgkLock2
 * Callers:
 *     ?VmBusLock2@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGDEVICEBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGDEVICE@@@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyDeviceNoLocks@ADAPTER_RENDER@@QEAAXPEAVDXGDEVICE@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?Unlock2@DXGDEVICE@@QEAAJPEAVDXGALLOCATION@@H@Z
 *     ?VmBusSendUnlock2@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAVDXGDEVICE@@PEAU_D3DKMT_UNLOCK2@@E@Z
 *     __security_check_cookie
 *     DxgkLock2Internal
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkLock2(struct DXGALLOCATION *a1)
{
  __int64 v2; // rcx
  bool v3; // di
  __int64 v4; // r8
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v9; // rsi
  struct _KTHREAD **v10; // r13
  struct _D3DKMT_LOCK2 *v11; // r12
  ULONG64 v12; // rcx
  struct DXGDEVICE *v13; // rdi
  _KEVENT **v14; // r14
  __int64 v15; // rax
  int v16; // esi
  _KEVENT *v17; // r12
  unsigned __int64 *v18; // rsi
  __int64 v19; // r9
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  struct DXGDEVICE *v23; // rsi
  int v24; // edi
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  struct DXGPROCESS *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rcx
  __int64 v38; // r8
  bool v39; // [rsp+50h] [rbp-168h]
  struct DXGDEVICE *v40; // [rsp+58h] [rbp-160h] BYREF
  int v41; // [rsp+60h] [rbp-158h] BYREF
  __int64 v42; // [rsp+68h] [rbp-150h]
  char v43; // [rsp+70h] [rbp-148h]
  struct DXGDEVICE *v44; // [rsp+78h] [rbp-140h] BYREF
  struct DXGALLOCATION *v45; // [rsp+80h] [rbp-138h]
  struct DXGALLOCATION *v46; // [rsp+88h] [rbp-130h]
  __int64 v47; // [rsp+90h] [rbp-128h]
  struct DXGPROCESS *v48; // [rsp+98h] [rbp-120h]
  struct DXGDEVICE *v49; // [rsp+A8h] [rbp-110h] BYREF
  int v50; // [rsp+B0h] [rbp-108h]
  PVOID Object; // [rsp+B8h] [rbp-100h]
  __int64 v52; // [rsp+C0h] [rbp-F8h]
  __int128 v53; // [rsp+C8h] [rbp-F0h] BYREF
  __int64 v54; // [rsp+D8h] [rbp-E0h]
  _BYTE v55[8]; // [rsp+E0h] [rbp-D8h] BYREF
  _BYTE v56[16]; // [rsp+E8h] [rbp-D0h] BYREF
  DXGADAPTER *v57; // [rsp+F8h] [rbp-C0h]
  char v58; // [rsp+100h] [rbp-B8h]
  __int64 v59; // [rsp+108h] [rbp-B0h]
  _BYTE v60[16]; // [rsp+128h] [rbp-90h] BYREF
  __int64 v61; // [rsp+138h] [rbp-80h]
  __int64 v62; // [rsp+168h] [rbp-50h]
  char v63; // [rsp+170h] [rbp-48h]

  v46 = a1;
  v3 = (unsigned __int8)PsGetCurrentThreadPreviousMode(a1) == 1;
  v39 = v3;
  v41 = -1;
  v42 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v43 = 1;
    v41 = 2103;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v4, 2103);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v41, 2103);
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
      v48 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      goto LABEL_6;
    }
LABEL_5:
    v10 = v9;
    v48 = (struct DXGPROCESS *)v9;
    goto LABEL_6;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v32 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  v10 = (struct _KTHREAD **)v32;
  if ( !v32 )
  {
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    v3 = v39;
    goto LABEL_5;
  }
  v48 = v32;
  v3 = v39;
LABEL_6:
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
    goto LABEL_60;
  }
  v53 = 0LL;
  v54 = 0LL;
  v11 = (struct _D3DKMT_LOCK2 *)&v53;
  v45 = (struct DXGALLOCATION *)&v53;
  if ( v3 )
  {
    v12 = (ULONG64)a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v12 = MmUserProbeAddress;
    }
    v53 = *(_OWORD *)v12;
    v54 = *(_QWORD *)(v12 + 16);
  }
  else
  {
    v11 = (struct _D3DKMT_LOCK2 *)a1;
    v45 = a1;
  }
  v44 = 0LL;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v40, v11->hDevice, v10, &v44);
  v13 = v44;
  if ( !v44 )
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
    if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( !v43 )
    {
      return 3221225485LL;
    }
    v33 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_60:
    McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v41);
    return 3221225485LL;
  }
  v14 = (_KEVENT **)((char *)v44 + 16);
  v15 = *(_QWORD *)(*((_QWORD *)v44 + 2) + 16LL);
  v52 = v15;
  v47 = v15;
  v49 = v44;
  if ( *(int *)(v15 + 2552) >= 0x2000 || *(_BYTE *)(v15 + 2852) )
  {
    v16 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  else
  {
    v16 = 0;
  }
  v50 = v16;
  if ( *((_DWORD *)v13 + 116) == 2 )
  {
    Object = &(*v14)[5];
    if ( !KeReadStateEvent((PRKEVENT)Object) )
    {
      KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
    }
  }
  else
  {
    v17 = *v14;
    if ( !KeReadStateEvent(*v14 + 4) )
    {
      KeWaitForSingleObject(&v17[4], Executive, 0, 0, 0LL);
    }
    v11 = (struct _D3DKMT_LOCK2 *)v45;
  }
  if ( v16 )
  {
    v18 = (unsigned __int64 *)((char *)v13 + 144);
    KeEnterCriticalRegion();
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)v13 + 18, 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)v13 + 40);
      v20 = 1;
      v13 = v44;
    }
    else
    {
      KeLeaveCriticalRegion();
      v20 = 0;
    }
    if ( !v20 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State((DXGADAPTER *)(*v14)->Header.WaitListHead.Blink);
      DXGPUSHLOCK::AcquireShared(v18);
      DXGADAPTER::EnableD3Requests((DXGADAPTER *)(*v14)->Header.WaitListHead.Blink);
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    KeEnterCriticalRegion();
    if ( !ExAcquireResourceExclusiveLite(*((PERESOURCE *)v13 + 17), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State((DXGADAPTER *)(*v14)->Header.WaitListHead.Blink);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v35, &EventBlockThread, v36, 40);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v13 + 17), 1u);
      DXGADAPTER::EnableD3Requests((DXGADAPTER *)(*v14)->Header.WaitListHead.Blink);
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v55, (__int64)v13, 0, v19, 0);
  if ( v63 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v60, 0LL);
    if ( *(_DWORD *)(v61 + 200) != 1 )
    {
LABEL_78:
      COREACCESS::Release((COREACCESS *)v60);
LABEL_79:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v49);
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
  }
  if ( v58 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v56, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v57 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v57 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventBlockThread, v22, 72);
      }
      KeWaitForSingleObject((char *)v57 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v57, 0LL);
  }
  v59 = 0LL;
  v58 = 1;
  if ( *(_DWORD *)(v62 + 608) != 1 )
  {
    COREACCESS::Release((COREACCESS *)v56);
    if ( !v63 )
    {
      goto LABEL_79;
    }
    goto LABEL_78;
  }
  v23 = v44;
  v24 = DxgkLock2Internal(v44, v52, (__int64)v10, v11);
  if ( v24 >= 0 && v39 )
  {
    v25 = (_QWORD *)((char *)a1 + 16);
    if ( (unsigned __int64)a1 + 16 >= MmUserProbeAddress )
    {
      v25 = (_QWORD *)MmUserProbeAddress;
    }
    *v25 = v11->pData;
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v55);
  if ( v50 )
  {
    _InterlockedDecrement((volatile signed __int32 *)v23 + 40);
    ExReleasePushLockSharedEx((PULONG_PTR)v23 + 18, 0);
  }
  else
  {
    ExReleaseResourceLite(*((PERESOURCE *)v23 + 17));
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
  return (unsigned int)v24;
}
