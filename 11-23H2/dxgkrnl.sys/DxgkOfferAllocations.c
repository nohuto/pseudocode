/*
 * XREFs of DxgkOfferAllocations
 * Callers:
 *     ?VmBusOfferAllocations@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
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
 *     ?OfferAllocations@DXGDEVICE@@QEAAJPEAU_D3DKMT_OFFERALLOCATIONS@@E@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkOfferAllocations(_D3DKMT_OFFERALLOCATIONS *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct _KTHREAD **v8; // rsi
  struct _KTHREAD **v9; // rdi
  char v10; // r15
  _OWORD *p_hDevice; // rcx
  __int64 hDevice; // rsi
  struct DXGDEVICE *v13; // rdi
  char *v14; // r14
  __int64 v15; // rcx
  int v16; // esi
  _KEVENT *v17; // r12
  unsigned __int64 *v18; // rsi
  __int64 v19; // r9
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  struct DXGDEVICE *v23; // rdi
  UINT *p_Flags; // rcx
  UINT Value; // eax
  unsigned int v26; // esi
  __int64 v27; // rcx
  __int64 v28; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rdi
  KSPIN_LOCK *Global; // rax
  __int64 v33; // rcx
  __int64 v34; // r8
  _KEVENT *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // r8
  __int64 v38; // r8
  struct DXGDEVICE *v39; // [rsp+50h] [rbp-138h] BYREF
  struct DXGDEVICE *v40; // [rsp+58h] [rbp-130h] BYREF
  int v41; // [rsp+60h] [rbp-128h] BYREF
  __int64 v42; // [rsp+68h] [rbp-120h]
  char v43; // [rsp+70h] [rbp-118h]
  struct DXGDEVICE *v44; // [rsp+78h] [rbp-110h] BYREF
  int v45; // [rsp+80h] [rbp-108h]
  _D3DKMT_OFFERALLOCATIONS v46; // [rsp+88h] [rbp-100h] BYREF
  _BYTE v47[8]; // [rsp+B0h] [rbp-D8h] BYREF
  _BYTE v48[16]; // [rsp+B8h] [rbp-D0h] BYREF
  DXGADAPTER *v49; // [rsp+C8h] [rbp-C0h]
  char v50; // [rsp+D0h] [rbp-B8h]
  __int64 v51; // [rsp+D8h] [rbp-B0h]
  _BYTE v52[16]; // [rsp+F8h] [rbp-90h] BYREF
  __int64 v53; // [rsp+108h] [rbp-80h]
  __int64 v54; // [rsp+138h] [rbp-50h]
  char v55; // [rsp+140h] [rbp-48h]

  v41 = -1;
  v42 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v43 = 1;
    v41 = 2070;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2070);
    }
  }
  else
  {
    v43 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v41, 2070);
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v8 = (struct _KTHREAD **)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v9 = (struct _KTHREAD **)*((_QWORD *)Current + 3);
    if ( v9 )
    {
      goto LABEL_7;
    }
    goto LABEL_5;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v9 = (struct _KTHREAD **)DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  if ( !v9 )
  {
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
LABEL_5:
    v9 = v8;
  }
  if ( !v9 )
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
    goto LABEL_92;
  }
LABEL_7:
  v10 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  memset(&v46, 0, sizeof(v46));
  if ( v10 )
  {
    p_hDevice = &a1->hDevice;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      p_hDevice = (_OWORD *)MmUserProbeAddress;
    }
    *(_OWORD *)&v46.hDevice = *p_hDevice;
    *(_OWORD *)&v46.HandleList = p_hDevice[1];
  }
  else
  {
    v46 = *a1;
  }
  v39 = 0LL;
  hDevice = v46.hDevice;
  DXGDEVICEBYHANDLE::DXGDEVICEBYHANDLE((DXGDEVICEBYHANDLE *)&v40, v46.hDevice, v9, &v39);
  v13 = v39;
  if ( !v39 )
  {
    WdLogSingleEntry2(2LL, hDevice, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid hDevice (0x%I64x) specified, returning 0x%I64x",
      hDevice,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( !v43 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_92;
  }
  v44 = v39;
  v14 = (char *)v39 + 16;
  v15 = *(_QWORD *)(*((_QWORD *)v39 + 2) + 16LL);
  if ( *(int *)(v15 + 2552) >= 0x2000 || *(_BYTE *)(v15 + 2852) )
  {
    v16 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v45 = v16;
  }
  else
  {
    v16 = 0;
    v45 = 0;
  }
  v17 = *(_KEVENT **)v14;
  if ( *((_DWORD *)v13 + 116) == 2 )
  {
    if ( KeReadStateEvent(v17 + 5) )
    {
      goto LABEL_16;
    }
    v35 = v17 + 5;
LABEL_64:
    KeWaitForSingleObject(v35, Executive, 0, 0, 0LL);
    goto LABEL_16;
  }
  if ( !KeReadStateEvent(v17 + 4) )
  {
    v35 = v17 + 4;
    goto LABEL_64;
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
      v13 = v39;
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
        McTemplateK0q_EtwWriteTransfer(v36, &EventBlockThread, v37, 40);
      }
      ExAcquireResourceExclusiveLite(*((PERESOURCE *)v13 + 17), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)v14 + 16LL));
    }
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v47, (__int64)v13, 0, v19, 0);
  if ( v55 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v52, 0LL);
    if ( *(_DWORD *)(v53 + 200) != 1 )
    {
      goto LABEL_78;
    }
  }
  if ( v50 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v48, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v49 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v49 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventBlockThread, v22, 72);
      }
      KeWaitForSingleObject((char *)v49 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v49, 0LL);
  }
  v51 = 0LL;
  v50 = 1;
  if ( *(_DWORD *)(v54 + 608) == 1 )
  {
    v23 = v39;
    if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v39 + 2) + 16LL) + 2096LL) < 0x5010u )
    {
      goto LABEL_34;
    }
    if ( v10 )
    {
      p_Flags = (UINT *)&a1->Flags;
      if ( (unsigned __int64)&a1->Flags >= MmUserProbeAddress )
      {
        p_Flags = (UINT *)MmUserProbeAddress;
      }
      Value = *p_Flags;
      v46.Flags.Value = *p_Flags;
      v23 = v39;
    }
    else
    {
      Value = a1->Flags.Value;
      v46.Flags.Value = Value;
    }
    if ( (Value & 0xFFFFFFFC) == 0 )
    {
LABEL_34:
      v26 = DXGDEVICE::OfferAllocations(v23, &v46, v10);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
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
      if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
      {
        ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
      if ( v43 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v41);
        }
      }
      return v26;
    }
    WdLogSingleEntry1(3LL, (unsigned __int64)Value >> 2);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v44);
    if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
    {
      ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
    if ( !v43 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_92:
    McTemplateK0q_EtwWriteTransfer(v33, &EventProfilerExit, v34, v41);
    return 3221225485LL;
  }
  COREACCESS::Release((COREACCESS *)v48);
  if ( v55 )
  {
LABEL_78:
    COREACCESS::Release((COREACCESS *)v52);
  }
  WdLogSingleEntry2(3LL, (__int64)v39, -1073741130LL);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v47);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v44);
  if ( v40 && _InterlockedExchangeAdd64((volatile signed __int64 *)v40 + 8, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
  {
    ADAPTER_RENDER::DestroyDeviceNoLocks(*((ADAPTER_RENDER **)v40 + 2), v40);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v41);
  if ( v43 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v38, v41);
  }
  return 3221226166LL;
}
