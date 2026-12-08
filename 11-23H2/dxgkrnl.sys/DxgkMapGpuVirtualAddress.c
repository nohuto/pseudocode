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
  __int64 v5; // rcx
  bool v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v11; // rdi
  struct DXGPROCESS *v12; // r15
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v13; // r14
  struct D3DDDI_MAPGPUVIRTUALADDRESS *v14; // rax
  unsigned __int64 Value; // rax
  __int64 v16; // rsi
  __int64 v17; // rcx
  _KEVENT *v18; // rdi
  __int64 v19; // r9
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // r8
  _EX_RUNDOWN_REF *v23; // rbx
  ULONG_PTR Count; // r8
  struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA v25; // rax
  DXGALLOCATIONREFERENCE *AllocationSafe; // rax
  struct DXGTHREAD *DxgThread; // rax
  _QWORD *v28; // rcx
  __int64 v29; // rax
  bool v30; // r9
  int v31; // eax
  unsigned int v32; // edi
  _QWORD *v33; // rcx
  _QWORD *v34; // rcx
  struct DXGTHREAD *v35; // rax
  __int64 v36; // rcx
  __int64 v37; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  struct DXGPROCESS *v42; // rax
  __int64 v43; // rcx
  __int64 v44; // r8
  DXGPAGINGQUEUE *v45; // rcx
  _KEVENT *v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v50; // r8
  struct DXGPAGINGQUEUE *v51; // rdi
  unsigned int Ptr_high; // r12d
  int v53; // edi
  int HostProcess; // eax
  int Timeout; // [rsp+20h] [rbp-218h]
  bool v56; // [rsp+50h] [rbp-1E8h]
  int v57; // [rsp+58h] [rbp-1E0h] BYREF
  __int64 v58; // [rsp+60h] [rbp-1D8h]
  char v59; // [rsp+68h] [rbp-1D0h]
  DXGPAGINGQUEUE *v60; // [rsp+70h] [rbp-1C8h] BYREF
  struct DXGPAGINGQUEUE *v61; // [rsp+78h] [rbp-1C0h] BYREF
  _EX_RUNDOWN_REF *v62; // [rsp+80h] [rbp-1B8h] BYREF
  __int64 v63; // [rsp+88h] [rbp-1B0h] BYREF
  int v64; // [rsp+90h] [rbp-1A8h]
  struct DXGTHREAD *v65; // [rsp+98h] [rbp-1A0h] BYREF
  struct DXGPROCESS *v66; // [rsp+A0h] [rbp-198h]
  struct DXGTHREAD *v67; // [rsp+A8h] [rbp-190h] BYREF
  ULONG64 v68; // [rsp+B0h] [rbp-188h]
  _EX_RUNDOWN_REF *v69; // [rsp+B8h] [rbp-180h] BYREF
  DXG_GUEST_VIRTUALGPU_VMBUS *v70; // [rsp+C0h] [rbp-178h]
  _QWORD *v71; // [rsp+C8h] [rbp-170h]
  struct D3DDDI_MAPGPUVIRTUALADDRESS v72; // [rsp+F0h] [rbp-148h] BYREF
  _BYTE v73[8]; // [rsp+160h] [rbp-D8h] BYREF
  _BYTE v74[16]; // [rsp+168h] [rbp-D0h] BYREF
  DXGADAPTER *v75; // [rsp+178h] [rbp-C0h]
  char v76; // [rsp+180h] [rbp-B8h]
  __int64 v77; // [rsp+188h] [rbp-B0h]
  _BYTE v78[16]; // [rsp+1A8h] [rbp-90h] BYREF
  __int64 v79; // [rsp+1B8h] [rbp-80h]
  __int64 v80; // [rsp+1E8h] [rbp-50h]
  char v81; // [rsp+1F0h] [rbp-48h]

  v57 = -1;
  v4 = 0;
  v58 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v59 = 1;
    v57 = 2100;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2100);
    }
  }
  else
  {
    v59 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v57, 2100);
  v6 = (unsigned __int8)PsGetCurrentThreadPreviousMode(v5) == 1;
  v56 = v6;
  CurrentProcess = PsGetCurrentProcess(v8, v7);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( ProcessDxgProcess && (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) == 0 )
  {
    goto LABEL_5;
  }
  Current = DXGTHREAD::GetCurrent();
  if ( Current )
  {
    v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
    if ( v12 )
    {
      v66 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      goto LABEL_6;
    }
LABEL_5:
    v12 = v11;
    v66 = v11;
    goto LABEL_6;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v42 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  v12 = v42;
  if ( !v42 )
  {
    WdLogSingleEntry1(2LL, 2923LL);
    v4 = 0;
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_5;
  }
  v66 = v42;
  v4 = 0;
LABEL_6:
  if ( !v12 )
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    if ( !v59 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_134;
  }
  memset(&v72, 0, sizeof(v72));
  if ( v6 )
  {
    v13 = &v72;
    v68 = (ULONG64)&v72;
    v14 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v14 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)MmUserProbeAddress;
    }
    v72 = *v14;
  }
  else
  {
    v13 = (struct D3DDDI_MAPGPUVIRTUALADDRESS *)a1;
    v68 = a1;
  }
  v61 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v60, v13->hPagingQueue, v12, &v61, 1);
  if ( !v61 )
  {
    WdLogSingleEntry2(3LL, v13->hPagingQueue, -1073741811LL);
    v45 = v60;
    if ( !v60 )
    {
LABEL_81:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
      if ( !v59 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return 3221225485LL;
      }
      goto LABEL_134;
    }
LABEL_80:
    DXGPAGINGQUEUE::ReleaseReference(v45);
    goto LABEL_81;
  }
  Value = v13->Protection.Value;
  if ( (Value & 0x10) != 0 || Value >= 0x20 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    if ( v60 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v60);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
    if ( !v59 )
    {
      return 3221225485LL;
    }
    v43 = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
LABEL_134:
    McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v57);
    return 3221225485LL;
  }
  v16 = *((_QWORD *)v61 + 2);
  v63 = v16;
  v17 = *(_QWORD *)(*(_QWORD *)(v16 + 16) + 16LL);
  if ( *(int *)(v17 + 2552) >= 0x2000 || *(_BYTE *)(v17 + 2852) )
  {
    v4 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  v64 = v4;
  v18 = *(_KEVENT **)(v16 + 16);
  if ( *(_DWORD *)(v16 + 464) == 2 )
  {
    if ( KeReadStateEvent(v18 + 5) )
    {
      goto LABEL_18;
    }
    v46 = v18 + 5;
  }
  else
  {
    if ( KeReadStateEvent(v18 + 4) )
    {
      goto LABEL_18;
    }
    v46 = v18 + 4;
  }
  KeWaitForSingleObject(v46, Executive, 0, 0, 0LL);
LABEL_18:
  KeEnterCriticalRegion();
  if ( v4 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v16 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v16 + 160));
      v20 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v20 = 0;
    }
    if ( !v20 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v16 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v16 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v16 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v16 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v47, &EventBlockThread, v48, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v16 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v16 + 16) + 16LL));
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v73, v16, 0, v19, 0);
  if ( v81 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v78, 0LL);
    if ( *(_DWORD *)(v79 + 200) != 1 )
    {
      goto LABEL_103;
    }
  }
  if ( v76 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v74, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v75 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v75 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventBlockThread, v22, 72);
      }
      KeWaitForSingleObject((char *)v75 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v75, 0LL);
  }
  v77 = 0LL;
  v76 = 1;
  if ( *(_DWORD *)(v80 + 608) != 1 )
  {
    COREACCESS::Release((COREACCESS *)v74);
    if ( !v81 )
    {
LABEL_104:
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v63);
      if ( v60 )
      {
        DXGPAGINGQUEUE::ReleaseReference(v60);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
      if ( v59 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v49, &EventProfilerExit, v50, v57);
      }
      return 3221226166LL;
    }
LABEL_103:
    COREACCESS::Release((COREACCESS *)v78);
    goto LABEL_104;
  }
  v23 = 0LL;
  v62 = 0LL;
  Count = 0LL;
  v25 = (struct _D3DDDIGPUVIRTUALADDRESS_PROTECTION_TYPE::$1733E72EC9282FC5874A304A0CB4AC6C::$B8A99364A42B8948C2A577AA69BF28DA)v13->Protection.Value;
  if ( (*(_BYTE *)&v25 & 4) == 0 && (*(_BYTE *)&v25 & 8) == 0 )
  {
    AllocationSafe = DXGPROCESS::GetAllocationSafe((__int64)v12, (DXGALLOCATIONREFERENCE *)&v69, v13->hAllocation);
    v23 = *(_EX_RUNDOWN_REF **)AllocationSafe;
    v62 = *(_EX_RUNDOWN_REF **)AllocationSafe;
    *(_QWORD *)AllocationSafe = 0LL;
    if ( v69 )
    {
      ExReleaseRundownProtection(v69 + 11);
    }
    if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
    {
      v65 = 0LL;
      if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v65) >= 0 )
      {
        DxgThread = v65;
        if ( v65 || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v65 = DxgThread) != 0LL) )
        {
          if ( *((_DWORD *)DxgThread + 12) )
          {
            WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)DxgThread + 12), 0LL, 0LL);
          }
        }
      }
    }
    if ( !v23 )
    {
      WdLogSingleEntry3(2LL, -1073741811LL, v13->hAllocation, (__int64)v12);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x Invalid hAllocation=0x%I64x specified DXGPROCESS=0x%I64x",
        -1073741811LL,
        v13->hAllocation,
        (__int64)v12,
        0LL,
        0LL);
      goto LABEL_114;
    }
    Count = v23[3].Count;
    if ( !Count && (*(_BYTE *)(v16 + 1901) & 1) == 0 )
    {
      WdLogSingleEntry2(2LL, -1073741811LL, (__int64)v23);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x DXGALLOCATION 0x%p does not have a VidMm handle",
        -1073741811LL,
        (__int64)v23,
        0LL,
        0LL,
        0LL);
LABEL_114:
      DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v62);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v63);
      v45 = v60;
      if ( !v60 )
      {
        goto LABEL_81;
      }
      goto LABEL_80;
    }
    if ( v23[1].Count != v16 )
    {
      v51 = v61;
      WdLogSingleEntry3(2LL, -1073741811LL, (__int64)v23, (__int64)v61);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x DXGALLOCATION 0x%p device does not match DXGPAGINGQUEUE 0x%p device",
        -1073741811LL,
        (__int64)v23,
        (__int64)v51,
        0LL,
        0LL);
      goto LABEL_114;
    }
  }
  v28 = *(_QWORD **)(v16 + 16);
  v29 = v28[2];
  v71 = v28;
  if ( *(_BYTE *)(v29 + 209) )
  {
    v70 = (DXG_GUEST_VIRTUALGPU_VMBUS *)(v29 + 4472);
    if ( v23 )
    {
      Ptr_high = HIDWORD(v23[2].Ptr);
    }
    else
    {
      Ptr_high = 0;
    }
    v53 = *((_DWORD *)v61 + 7);
    HostProcess = DXGPROCESS::GetHostProcess(v12);
    v31 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMapGpuVirtualAddress(v70, HostProcess, 0LL, v53, Ptr_high, v13);
    v6 = v56;
  }
  else
  {
    v30 = *(_BYTE *)(v16 + 1903) || *(_DWORD *)(v16 + 464) == 2 && *(int *)(v29 + 2820) >= 2000;
    LOBYTE(Timeout) = v30;
    v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONG_PTR, struct D3DDDI_MAPGPUVIRTUALADDRESS *, int, int))(*(_QWORD *)(v28[95] + 8LL) + 792LL))(
            v28[96],
            *((_QWORD *)v61 + 4),
            Count,
            v13,
            Timeout,
            -2);
  }
  v32 = v31;
  if ( v31 >= 0 && v6 )
  {
    v33 = (_QWORD *)(a1 + 88);
    if ( a1 + 88 >= MmUserProbeAddress )
    {
      v33 = (_QWORD *)MmUserProbeAddress;
    }
    *v33 = v13->VirtualAddress;
    v34 = (_QWORD *)(a1 + 96);
    if ( a1 + 96 >= MmUserProbeAddress )
    {
      v34 = (_QWORD *)MmUserProbeAddress;
    }
    *v34 = v13->PagingFenceValue;
  }
  if ( v23 )
  {
    ExReleaseRundownProtection(v23 + 11);
  }
  if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
  {
    v67 = 0LL;
    if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v67) >= 0 )
    {
      v35 = v67;
      if ( v67 || (v35 = DxgkThreadObjectCreateDxgThread(1), (v67 = v35) != 0LL) )
      {
        if ( *((_DWORD *)v35 + 12) )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v35 + 12), 0LL, 0LL);
        }
      }
    }
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v73);
  if ( v64 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v16 + 160));
    ExReleasePushLockSharedEx((PULONG_PTR)(v16 + 144), 0);
  }
  else
  {
    ExReleaseResourceLite(*(PERESOURCE *)(v16 + 136));
  }
  KeLeaveCriticalRegion();
  if ( v60 )
  {
    DXGPAGINGQUEUE::ReleaseReference(v60);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v57);
  if ( v59 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v36, &EventProfilerExit, v37, v57);
    }
  }
  return v32;
}
