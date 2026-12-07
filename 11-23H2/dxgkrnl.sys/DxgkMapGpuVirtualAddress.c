/*
 * XREFs of DxgkMapGpuVirtualAddress
 * Callers:
 *     ?VmBusMapGpuVirtualAddress@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGPAGINGQUEUE@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendMapGpuVirtualAddress@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEBVDXGDEVICE@@IIPEAUD3DDDI_MAPGPUVIRTUALADDRESS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkMapGpuVirtualAddress(ULONG64 a1, __int64 a2, __int64 a3)
{
  int v4; // ebx
  bool v5; // r12
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v10; // rdi
  struct DXGPROCESS *v11; // r15
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v12; // r14
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v13; // rax
  unsigned __int64 Value; // rax
  __int64 v15; // rsi
  __int64 v16; // rcx
  _KEVENT *v17; // rdi
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  _EX_RUNDOWN_REF *v22; // rbx
  ULONG_PTR Count; // r8
  struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA v24; // rax
  DXGALLOCATIONREFERENCE *AllocationSafe; // rax
  struct DXGTHREAD *DxgThread; // rax
  _QWORD *v27; // rcx
  __int64 v28; // rax
  bool v29; // r9
  int v30; // eax
  unsigned int v31; // edi
  _QWORD *v32; // rcx
  _QWORD *v33; // rcx
  struct DXGTHREAD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGPROCESS *v41; // rax
  __int64 v42; // rcx
  __int64 v43; // r8
  DXGPAGINGQUEUE *v44; // rcx
  _KEVENT *v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // r8
  __int64 v48; // rcx
  __int64 v49; // r8
  struct DXGPAGINGQUEUE *v50; // rdi
  unsigned int Ptr_high; // r12d
  int v52; // edi
  int HostProcess; // eax
  int Timeout; // [rsp+20h] [rbp-218h]
  bool v55; // [rsp+50h] [rbp-1E8h]
  int v56; // [rsp+58h] [rbp-1E0h] BYREF
  __int64 v57; // [rsp+60h] [rbp-1D8h]
  char v58; // [rsp+68h] [rbp-1D0h]
  DXGPAGINGQUEUE *v59; // [rsp+70h] [rbp-1C8h] BYREF
  struct DXGPAGINGQUEUE *v60; // [rsp+78h] [rbp-1C0h] BYREF
  _EX_RUNDOWN_REF *v61; // [rsp+80h] [rbp-1B8h] BYREF
  __int64 v62; // [rsp+88h] [rbp-1B0h] BYREF
  int v63; // [rsp+90h] [rbp-1A8h]
  struct DXGTHREAD *v64; // [rsp+98h] [rbp-1A0h] BYREF
  struct DXGPROCESS *v65; // [rsp+A0h] [rbp-198h]
  struct DXGTHREAD *v66; // [rsp+A8h] [rbp-190h] BYREF
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v67; // [rsp+B0h] [rbp-188h]
  _EX_RUNDOWN_REF *v68; // [rsp+B8h] [rbp-180h] BYREF
  DXG_GUEST_VIRTUALGPU_VMBUS *v69; // [rsp+C0h] [rbp-178h]
  _QWORD *v70; // [rsp+C8h] [rbp-170h]
  struct D3DDDI_MAPGPUVIRTUALADDRESS v71; // [rsp+F0h] [rbp-148h] BYREF
  _BYTE v72[8]; // [rsp+160h] [rbp-D8h] BYREF
  _BYTE v73[16]; // [rsp+168h] [rbp-D0h] BYREF
  DXGADAPTER *v74; // [rsp+178h] [rbp-C0h]
  char v75; // [rsp+180h] [rbp-B8h]
  __int64 v76; // [rsp+188h] [rbp-B0h]
  _BYTE v77[16]; // [rsp+1A8h] [rbp-90h] BYREF
  __int64 v78; // [rsp+1B8h] [rbp-80h]
  __int64 v79; // [rsp+1E8h] [rbp-50h]
  char v80; // [rsp+1F0h] [rbp-48h]

  v56 = -1;
  v4 = 0;
  v57 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v58 = 1;
    v56 = 2100;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2100);
    }
  }
  else
  {
    v58 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v56, 2100);
  v5 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  v55 = v5;
  CurrentProcess = PsGetCurrentProcess(v7, v6);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v10 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v11 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( v11 )
    {
      v65 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      goto LABEL_6;
    }
LABEL_5:
    v11 = v10;
    v65 = v10;
    goto LABEL_6;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v41 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  v11 = v41;
  if ( !v41 )
  {
    WdLogSingleEntry1(2LL, 2923LL);
    v4 = 0;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_5;
  }
  v65 = v41;
  v4 = 0;
LABEL_6:
  if ( !v11 )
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
    if ( !v58 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_134;
  }
  memset(&v71, 0, sizeof(v71));
  if ( v5 )
  {
    v12 = &v71;
    v67 = &v71;
    v13 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v13 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)MmUserProbeAddress;
    }
    v71 = *v13;
  }
  else
  {
    v12 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)a1;
    v67 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)a1;
  }
  v60 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v59, v12->hPagingQueue, v11, &v60, 1);
  if ( !v60 )
  {
    WdLogSingleEntry2(3LL, v12->hPagingQueue, -1073741811LL);
    v44 = v59;
    if ( !v59 )
    {
LABEL_81:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
      if ( !v58 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return 3221225485LL;
      }
      goto LABEL_134;
    }
LABEL_80:
    DXGPAGINGQUEUE::ReleaseReference(v44);
    goto LABEL_81;
  }
  Value = v12->Protection.Value;
  if ( (Value & 0x10) != 0 || Value >= 0x20 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    if ( v59 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v59);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
    if ( !v58 )
    {
      return 3221225485LL;
    }
    v42 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_134:
    McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v56);
    return 3221225485LL;
  }
  v15 = *((_QWORD *)v60 + 2);
  v62 = v15;
  v16 = *(_QWORD *)(*(_QWORD *)(v15 + 16) + 16LL);
  if ( *(int *)(v16 + 2552) >= 0x2000 || *(_BYTE *)(v16 + 2852) )
  {
    v4 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  v63 = v4;
  v17 = *(_KEVENT **)(v15 + 16);
  if ( *(_DWORD *)(v15 + 464) == 2 )
  {
    if ( KeReadStateEvent(v17 + 5) )
    {
      goto LABEL_18;
    }
    v45 = v17 + 5;
  }
  else
  {
    if ( KeReadStateEvent(v17 + 4) )
    {
      goto LABEL_18;
    }
    v45 = v17 + 4;
  }
  KeWaitForSingleObject(v45, Executive, 0, 0, 0LL);
LABEL_18:
  KeEnterCriticalRegion();
  if ( v4 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v15 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v15 + 160));
      v19 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v19 = 0;
    }
    if ( !v19 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v15 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v15 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v15 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v15 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v46, &EventBlockThread, v47, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v15 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v15 + 16) + 16LL));
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v72, v15, 0, v18, 0);
  if ( v80 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v77, 0LL);
    if ( *(_DWORD *)(v78 + 200) != 1 )
    {
      goto LABEL_103;
    }
  }
  if ( v75 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v73, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v74 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v74 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v20, &EventBlockThread, v21, 72);
      }
      KeWaitForSingleObject((char *)v74 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v74, 0LL);
  }
  v76 = 0LL;
  v75 = 1;
  if ( *(_DWORD *)(v79 + 608) != 1 )
  {
    COREACCESS::Release((COREACCESS *)v73);
    if ( !v80 )
    {
LABEL_104:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v72);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v62);
      if ( v59 )
      {
        DXGPAGINGQUEUE::ReleaseReference(v59);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
      if ( v58 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v48, &EventProfilerExit, v49, v56);
      }
      return 3221226166LL;
    }
LABEL_103:
    COREACCESS::Release((COREACCESS *)v77);
    goto LABEL_104;
  }
  v22 = 0LL;
  v61 = 0LL;
  Count = 0LL;
  v24 = (struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA)v12->Protection.Value;
  if ( (*(_BYTE *)&v24 & 4) == 0 && (*(_BYTE *)&v24 & 8) == 0 )
  {
    AllocationSafe = DXGPROCESS::GetAllocationSafe((__int64)v11, (DXGALLOCATIONREFERENCE *)&v68, v12->hAllocation);
    v22 = *(_EX_RUNDOWN_REF **)AllocationSafe;
    v61 = *(_EX_RUNDOWN_REF **)AllocationSafe;
    *(_QWORD *)AllocationSafe = 0LL;
    if ( v68 )
    {
      ExReleaseRundownProtection(v68 + 11);
    }
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      v64 = 0LL;
      if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v64) >= 0 )
      {
        DxgThread = v64;
        if ( v64 || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v64 = DxgThread) != 0LL) )
        {
          if ( *((_DWORD *)DxgThread + 12) )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)DxgThread + 12), 0LL, 0LL);
          }
        }
      }
    }
    if ( !v22 )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, v12->hAllocation, (__int64)v11);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hAllocation=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v12->hAllocation,
        (__int64)v11,
        0LL,
        0LL);
      goto LABEL_114;
    }
    Count = v22[3].Count;
    if ( !Count && (*(_BYTE *)(v15 + 1901) & 1) == 0 )
    {
      WdLogSingleEntry2(2LL, -1073741811LL, (__int64)v22);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x DXGALLOCATION 0x%p does not have a VidMm handle",
        -1073741811LL,
        (__int64)v22,
        0LL,
        0LL,
        0LL);
LABEL_114:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v61);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v72);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v62);
      v44 = v59;
      if ( !v59 )
      {
        goto LABEL_81;
      }
      goto LABEL_80;
    }
    if ( v22[1].Count != v15 )
    {
      v50 = v60;
      WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v22, (__int64)v60);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x DXGALLOCATION 0x%p device does not match DXGPAGINGQUEUE 0x%p device",
        -1073741811LL,
        (__int64)v22,
        (__int64)v50,
        0LL,
        0LL);
      goto LABEL_114;
    }
  }
  v27 = *(_QWORD **)(v15 + 16);
  v28 = v27[2];
  v70 = v27;
  if ( *(_BYTE *)(v28 + 209) )
  {
    v69 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(v28 + 4472);
    if ( v22 )
    {
      Ptr_high = HIDWORD(v22[2].Ptr);
    }
    else
    {
      Ptr_high = 0;
    }
    v52 = *((_DWORD *)v60 + 7);
    HostProcess = DXGPROCESS::GetHostProcess(v11);
    v30 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(v69, HostProcess, 0LL, v52, Ptr_high, v12);
    v5 = v55;
  }
  else
  {
    v29 = *(_BYTE *)(v15 + 1903) || *(_DWORD *)(v15 + 464) == 2 && *(int *)(v28 + 2820) >= 2000;
    LOBYTE(Timeout) = v29;
    v30 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONG_PTR, struct D3DDDI_MAPGPUVIRTUALADDRESS *, int, int))(*(_QWORD *)(v27[95] + 8LL) + 792LL))(
            v27[96],
            *((_QWORD *)v60 + 4),
            Count,
            v12,
            Timeout,
            -2);
  }
  v31 = v30;
  if ( v30 >= 0 && v5 )
  {
    v32 = (_QWORD *)(a1 + 88);
    if ( a1 + 88 >= MmUserProbeAddress )
    {
      v32 = (_QWORD *)MmUserProbeAddress;
    }
    *v32 = v12->VirtualAddress;
    v33 = (_QWORD *)(a1 + 96);
    if ( a1 + 96 >= MmUserProbeAddress )
    {
      v33 = (_QWORD *)MmUserProbeAddress;
    }
    *v33 = v12->PagingFenceValue;
  }
  if ( v22 )
  {
    ExReleaseRundownProtection(v22 + 11);
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
  {
    v66 = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v66) >= 0 )
    {
      v34 = v66;
      if ( v66 || (v34 = DxgkThreadObjectCreateDxgThread(1), (v66 = v34) != 0LL) )
      {
        if ( *((_DWORD *)v34 + 12) )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v34 + 12), 0LL, 0LL);
        }
      }
    }
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v72);
  if ( v63 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 160));
    ExReleasePushLockSharedEx((PULONG_PTR)(v15 + 144), 0);
  }
  else
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v15 + 136));
  }
  KeLeaveCriticalRegion();
  if ( v59 )
  {
    DXGPAGINGQUEUE::ReleaseReference(v59);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v56);
  if ( v58 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v35, &EventProfilerExit, v36, v56);
    }
  }
  return v31;
}
