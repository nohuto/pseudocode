/*
 * XREFs of DxgkReclaimAllocations2
 * Callers:
 *     ?VmBusReclaimAllocations@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReclaimAllocations@DXGDEVICE@@QEAAJPEAVDXGPAGINGQUEUE@@PEAU_D3DKMT_RECLAIMALLOCATIONS2@@E@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGPAGINGQUEUE@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkReclaimAllocations2(_D3DKMT_RECLAIMALLOCATIONS2 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v8; // rdi
  struct DXGPROCESS *v9; // rbx
  char v10; // si
  _D3DKMT_RECLAIMALLOCATIONS2 *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  int v14; // edi
  _KEVENT *v15; // r15
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // edi
  _QWORD *p_PagingFenceValue; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v28; // rcx
  __int64 v29; // r8
  _KEVENT *v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r8
  int v34; // [rsp+50h] [rbp-138h] BYREF
  __int64 v35; // [rsp+58h] [rbp-130h]
  char v36; // [rsp+60h] [rbp-128h]
  struct DXGPAGINGQUEUE *v37; // [rsp+68h] [rbp-120h] BYREF
  DXGPAGINGQUEUE *v38; // [rsp+70h] [rbp-118h] BYREF
  _D3DKMT_RECLAIMALLOCATIONS2 v39; // [rsp+78h] [rbp-110h] BYREF
  __int64 v40; // [rsp+A0h] [rbp-E8h] BYREF
  int v41; // [rsp+A8h] [rbp-E0h]
  __int64 v42; // [rsp+B0h] [rbp-D8h]
  _BYTE v43[8]; // [rsp+C0h] [rbp-C8h] BYREF
  _BYTE v44[16]; // [rsp+C8h] [rbp-C0h] BYREF
  DXGADAPTER *v45; // [rsp+D8h] [rbp-B0h]
  char v46; // [rsp+E0h] [rbp-A8h]
  __int64 v47; // [rsp+E8h] [rbp-A0h]
  _BYTE v48[16]; // [rsp+108h] [rbp-80h] BYREF
  __int64 v49; // [rsp+118h] [rbp-70h]
  __int64 v50; // [rsp+148h] [rbp-40h]
  char v51; // [rsp+150h] [rbp-38h]

  v34 = -1;
  v35 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v36 = 1;
    v34 = 2071;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2071);
    }
  }
  else
  {
    v36 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v34, 2071);
  CurrentProcess = PsGetCurrentProcess(v5, v4);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v8 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v9 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( v9 )
    {
      goto LABEL_7;
    }
    goto LABEL_5;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v9 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( !v36 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_55;
  }
LABEL_7:
  v10 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  memset(&v39, 0, sizeof(v39));
  if ( v10 )
  {
    v11 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v11 = (_D3DKMT_RECLAIMALLOCATIONS2 *)MmUserProbeAddress;
    }
    v39 = *v11;
  }
  else
  {
    v39 = *a1;
  }
  v37 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v38, v39.hPagingQueue, v9, &v37, 1);
  if ( !v37 )
  {
    WdLogSingleEntry2(3LL, v39.hPagingQueue, -1073741811LL);
    if ( v38 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v38);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( !v36 )
    {
      return 3221225485LL;
    }
    v28 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_55:
    McTemplateK0q_EtwWriteTransfer(v28, &EventProfilerExit, v29, v34);
    return 3221225485LL;
  }
  v12 = *((_QWORD *)v37 + 2);
  v42 = v12;
  v40 = v12;
  v13 = *(_QWORD *)(*(_QWORD *)(v12 + 16) + 16LL);
  if ( *(int *)(v13 + 2552) >= 0x2000 || *(_BYTE *)(v13 + 2852) )
  {
    v14 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v41 = v14;
  }
  else
  {
    v14 = 0;
    v41 = 0;
  }
  v15 = *(_KEVENT **)(v12 + 16);
  if ( *(_DWORD *)(v12 + 464) == 2 )
  {
    if ( KeReadStateEvent(v15 + 5) )
    {
      goto LABEL_16;
    }
    v30 = v15 + 5;
LABEL_62:
    KeWaitForSingleObject(v30, Executive, 0, 0, 0LL);
    goto LABEL_16;
  }
  if ( !KeReadStateEvent(v15 + 4) )
  {
    v30 = v15 + 4;
    goto LABEL_62;
  }
LABEL_16:
  KeEnterCriticalRegion();
  if ( v14 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v12 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 160));
      v17 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v17 = 0;
    }
    if ( !v17 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v12 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v31, &EventBlockThread, v32, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v12 + 16) + 16LL));
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v43, v12, 0, v16, 0);
  if ( v51 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v48, 0LL);
    if ( *(_DWORD *)(v49 + 200) != 1 )
    {
      goto LABEL_75;
    }
  }
  if ( v46 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v44, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v45 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v45 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v18, &EventBlockThread, v19, 72);
      }
      KeWaitForSingleObject((char *)v45 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v45, 0LL);
  }
  v47 = 0LL;
  v46 = 1;
  if ( *(_DWORD *)(v50 + 608) == 1 )
  {
    v20 = DXGDEVICE::ReclaimAllocations((DXGDEVICE *)v12, v37, &v39, v10);
    if ( v20 >= 0 )
    {
      if ( v10 )
      {
        p_PagingFenceValue = &a1->PagingFenceValue;
        if ( (unsigned __int64)&a1->PagingFenceValue >= MmUserProbeAddress )
        {
          p_PagingFenceValue = (_QWORD *)MmUserProbeAddress;
        }
        *p_PagingFenceValue = v39.PagingFenceValue;
      }
      else
      {
        a1->PagingFenceValue = v39.PagingFenceValue;
      }
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v43);
    if ( v41 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 160));
      ExReleasePushLockSharedEx((PULONG_PTR)(v12 + 144), 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
    }
    KeLeaveCriticalRegion();
    if ( v38 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v38);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
    if ( v36 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v34);
      }
    }
    return (unsigned int)v20;
  }
  COREACCESS::Release((COREACCESS *)v44);
  if ( v51 )
  {
LABEL_75:
    COREACCESS::Release((COREACCESS *)v48);
  }
  WdLogSingleEntry2(3LL, v12, -1073741130LL);
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v43);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v40);
  if ( v38 )
  {
    DXGPAGINGQUEUE::ReleaseReference(v38);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v34);
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v33, v34);
  }
  return 3221226166LL;
}
