/*
 * XREFs of ?DxgkMakeResidentInternal@@YAJPEAUD3DDDI_MAKERESIDENT@@HPEAD@Z
 * Callers:
 *     ?DxgkCddMakeResident@@YAJIEPEAUD3DDDI_MAKERESIDENT@@PEAD@Z
 *     ?VmBusMakeResident@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkMakeResident
 * Callees:
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0CI@@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetAllocationUnsafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetHostProcess@DXGPROCESS@@QEAAIXZ
 *     ?Open@DXGPAGINGQUEUEBYHANDLE@@QEAAXIPEAVDXGPROCESS@@PEAPEAVDXGPAGINGQUEUE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?ReleaseReference@DXGPAGINGQUEUE@@QEAAXXZ
 *     ?RtlStringCbCopyA@@YAJPEAD_KPEBD@Z
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendMakeResident@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIIIUD3DDDI_MAKERESIDENT_FLAGS@@IPEBVDXGALLOCATIONREFERENCE@@PEA_K2@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pxqt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qxx_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkMakeResidentInternal(struct D3DDDI_MAKERESIDENT *a1, int a2, char *a3)
{
  int v4; // ebx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v11; // rsi
  struct DXGPROCESS *v12; // rax
  struct D3DDDI_MAKERESIDENT *v13; // rcx
  struct D3DDDI_MAKERESIDENT *v14; // r12
  struct DXGPAGINGQUEUE *v15; // r14
  unsigned __int64 NumAllocations; // rsi
  __int64 v17; // rcx
  __int64 v18; // rdx
  struct DXGALLOCATIONREFERENCE *v19; // rsi
  unsigned __int64 v20; // rbx
  _BYTE *Pool2; // rcx
  unsigned int *AllocationList; // r15
  __int64 v23; // r14
  __int64 v24; // rcx
  int v25; // ebx
  _KEVENT *v26; // rsi
  __int64 v27; // r9
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // rcx
  char v33; // bl
  __int64 v34; // rax
  __int64 v35; // rax
  struct DXGPROCESS *v36; // rsi
  struct DXGPROCESS *v37; // r13
  unsigned int *v38; // rsi
  unsigned int *v39; // rcx
  unsigned int v40; // r8d
  _EX_RUNDOWN_REF *v41; // rax
  ULONG_PTR Count; // r8
  ULONG_PTR v43; // rbx
  ULONG_PTR *v44; // rcx
  _EX_RUNDOWN_REF **v45; // rcx
  struct DXGTHREAD *DxgThread; // rax
  struct DXGPAGINGQUEUE *v47; // rsi
  __int64 v48; // r14
  __int64 Value; // r8
  int v50; // ebx
  __int64 v51; // rax
  __int64 v52; // rdx
  struct D3DDDI_MAKERESIDENT *v53; // r13
  UINT64 *p_NumBytesToTrim; // rsi
  UINT64 *p_PagingFenceValue; // r14
  __int64 v56; // rdx
  __int64 v57; // rcx
  int Resident; // ebx
  __int64 v59; // r8
  int v60; // r8d
  struct D3DDDI_MAKERESIDENT *v61; // r9
  _QWORD *v62; // rcx
  _QWORD *v63; // rcx
  unsigned __int64 *v64; // rcx
  DXGALLOCATIONREFERENCE *v65; // rcx
  __int64 v66; // rcx
  __int64 v67; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  __int64 v72; // rcx
  __int64 v73; // r8
  DXGPAGINGQUEUE *v74; // rcx
  __int64 v75; // rax
  bool v76; // cf
  SIZE_T v77; // rax
  char *v78; // rax
  DXGALLOCATIONREFERENCE *v79; // rbx
  _KEVENT *v80; // rcx
  __int64 v81; // rcx
  __int64 v82; // r8
  int v83; // eax
  char *v84; // rcx
  __int64 v85; // rcx
  __int64 v86; // r8
  struct DXGTHREAD *v87; // rax
  struct _ETHREAD *v88; // rbx
  KSPIN_LOCK *v89; // rax
  __int64 v90; // r15
  unsigned int v91; // r14d
  struct D3DDDI_MAKERESIDENT_FLAGS v92; // ebx
  int v93; // esi
  unsigned int HostProcess; // eax
  __int64 v95; // rcx
  __int64 v96; // r8
  unsigned int v97[2]; // [rsp+28h] [rbp-490h]
  struct DXGALLOCATIONREFERENCE *v98; // [rsp+30h] [rbp-488h]
  char v99; // [rsp+50h] [rbp-468h]
  int v100; // [rsp+58h] [rbp-460h] BYREF
  __int64 v101; // [rsp+60h] [rbp-458h]
  char v102; // [rsp+68h] [rbp-450h]
  _EX_RUNDOWN_REF *v103; // [rsp+70h] [rbp-448h] BYREF
  DXGPAGINGQUEUE *v104; // [rsp+78h] [rbp-440h] BYREF
  struct D3DDDI_MAKERESIDENT *v105; // [rsp+80h] [rbp-438h]
  _BYTE *v106; // [rsp+88h] [rbp-430h]
  struct DXGPAGINGQUEUE *v107; // [rsp+90h] [rbp-428h] BYREF
  struct DXGPROCESS *v108; // [rsp+98h] [rbp-420h]
  struct D3DDDI_MAKERESIDENT *v109; // [rsp+A0h] [rbp-418h]
  __int64 v110; // [rsp+A8h] [rbp-410h] BYREF
  int v111; // [rsp+B0h] [rbp-408h]
  unsigned int v112; // [rsp+B8h] [rbp-400h]
  _EX_RUNDOWN_REF **v113; // [rsp+C0h] [rbp-3F8h]
  struct DXGTHREAD *v114; // [rsp+C8h] [rbp-3F0h] BYREF
  ULONG_PTR *v115; // [rsp+D0h] [rbp-3E8h]
  struct DXGALLOCATIONREFERENCE *v116; // [rsp+D8h] [rbp-3E0h]
  __int64 v117; // [rsp+E0h] [rbp-3D8h]
  unsigned int *v118; // [rsp+E8h] [rbp-3D0h]
  struct D3DDDI_MAKERESIDENT *v119; // [rsp+F0h] [rbp-3C8h]
  _BYTE v120[24]; // [rsp+F8h] [rbp-3C0h] BYREF
  __int128 v121; // [rsp+110h] [rbp-3A8h] BYREF
  __int128 v122; // [rsp+120h] [rbp-398h]
  __int128 v123; // [rsp+130h] [rbp-388h]
  PVOID P; // [rsp+140h] [rbp-378h]
  _BYTE v125[320]; // [rsp+148h] [rbp-370h] BYREF
  int v126; // [rsp+288h] [rbp-230h]
  _BYTE v127[8]; // [rsp+290h] [rbp-228h] BYREF
  _BYTE v128[16]; // [rsp+298h] [rbp-220h] BYREF
  DXGADAPTER *v129; // [rsp+2A8h] [rbp-210h]
  char v130; // [rsp+2B0h] [rbp-208h]
  char *v131; // [rsp+2B8h] [rbp-200h]
  char v132[24]; // [rsp+2C0h] [rbp-1F8h] BYREF
  _BYTE v133[16]; // [rsp+2D8h] [rbp-1E0h] BYREF
  __int64 v134; // [rsp+2E8h] [rbp-1D0h]
  __int64 v135; // [rsp+318h] [rbp-1A0h]
  char v136; // [rsp+320h] [rbp-198h]
  DXGALLOCATIONREFERENCE *v137; // [rsp+330h] [rbp-188h] BYREF
  _BYTE v138[320]; // [rsp+338h] [rbp-180h] BYREF
  unsigned int v139; // [rsp+478h] [rbp-40h]

  v4 = a2;
  v109 = a1;
  v119 = a1;
  v100 = -1;
  v6 = 0;
  v101 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v102 = 1;
    v100 = 2115;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, (__int64)a3, 2115);
    }
  }
  else
  {
    v102 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v100, 2115);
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
    v108 = v12;
    if ( v12 )
    {
      goto LABEL_7;
    }
    goto LABEL_5;
  }
  CurrentThread = KeGetCurrentThread();
  Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
  v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
  v108 = v12;
  if ( !v12 )
  {
    WdLogSingleEntry1(2LL, 2923LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    v4 = a2;
LABEL_5:
    v12 = v11;
    v108 = v11;
    goto LABEL_6;
  }
  v4 = a2;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v100);
    if ( !v102 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_183;
  }
LABEL_7:
  v121 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  v105 = 0LL;
  if ( v4 )
  {
    v13 = a1;
    if ( (unsigned __int64)a1 >= MmUserProbeAddress )
    {
      v13 = (struct D3DDDI_MAKERESIDENT *)MmUserProbeAddress;
    }
    v121 = *(_OWORD *)&v13->hPagingQueue;
    v122 = *(_OWORD *)&v13->PriorityList;
    v123 = *(_OWORD *)&v13->PagingFenceValue;
    v14 = (struct D3DDDI_MAKERESIDENT *)&v121;
    v105 = (struct D3DDDI_MAKERESIDENT *)&v121;
    v12 = v108;
  }
  else
  {
    v14 = a1;
    v105 = a1;
  }
  if ( !v14->NumAllocations )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v100);
    if ( !v102 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_183;
  }
  if ( !v14->AllocationList )
  {
    WdLogSingleEntry1(3LL, 500LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v100);
    if ( !v102 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_183;
  }
  if ( v14->Flags.Value >= 4 )
  {
    WdLogSingleEntry1(3LL, 507LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v100);
    if ( !v102 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_183;
  }
  v107 = 0LL;
  DXGPAGINGQUEUEBYHANDLE::Open((DXGPAGINGQUEUEBYHANDLE *)&v104, v14->hPagingQueue, v12, &v107, 1);
  v15 = v107;
  if ( !v107 )
  {
    WdLogSingleEntry2(3LL, v14->hPagingQueue, -1073741811LL);
    v74 = v104;
    if ( v104 )
    {
      goto LABEL_120;
    }
    goto LABEL_121;
  }
  v137 = 0LL;
  v139 = 0;
  P = 0LL;
  v126 = 0;
  NumAllocations = v14->NumAllocations;
  if ( (unsigned int)NumAllocations <= 0x28 )
  {
    v137 = (DXGALLOCATIONREFERENCE *)v138;
    if ( (_DWORD)NumAllocations )
    {
      v17 = 0LL;
      v18 = (unsigned int)NumAllocations;
      do
      {
        *(_QWORD *)((char *)v137 + v17) = 0LL;
        v17 += 8LL;
        --v18;
      }
      while ( v18 );
    }
LABEL_19:
    v139 = NumAllocations;
    v19 = v137;
    goto LABEL_20;
  }
  if ( 0xFFFFFFFFFFFFFFFFuLL / NumAllocations >= 8 )
  {
    v75 = 8 * NumAllocations;
    if ( !is_mul_ok(NumAllocations, 8uLL) )
    {
      v75 = -1LL;
    }
    v76 = __CFADD__(v75, 8LL);
    v77 = v75 + 8;
    if ( v76 )
    {
      v77 = -1LL;
    }
    v78 = (char *)operator new[](v77, 0x4B677844u, POOL_FLAG_PAGED);
    if ( v78 )
    {
      *(_QWORD *)v78 = NumAllocations;
      v79 = (DXGALLOCATIONREFERENCE *)(v78 + 8);
      `vector constructor iterator'(
        v78 + 8,
        8LL,
        NumAllocations,
        (void (__fastcall *)(char *))DXGALLOCATIONREFERENCE::DXGALLOCATIONREFERENCE);
      v137 = v79;
    }
    goto LABEL_19;
  }
  v19 = 0LL;
LABEL_20:
  v116 = v19;
  v20 = v14->NumAllocations;
  if ( (unsigned int)v20 > 0x28 )
  {
    if ( 0xFFFFFFFFFFFFFFFFuLL / v20 < 8 )
    {
      Pool2 = 0LL;
      v106 = 0LL;
      goto LABEL_25;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * v20, 'KgxD');
    P = Pool2;
    goto LABEL_23;
  }
  Pool2 = v125;
  v106 = v125;
  P = v125;
  if ( (_DWORD)v20 )
  {
    memset(v125, 0, 8LL * (unsigned int)v20);
    Pool2 = P;
LABEL_23:
    v106 = Pool2;
  }
  v126 = v20;
LABEL_25:
  if ( !v19 || !Pool2 )
  {
    WdLogSingleEntry1(6LL, 542LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate storage to validate input",
      542LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v125 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v126 = 0;
    PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v137);
    if ( v104 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v104);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v100);
    if ( v102 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v95, &EventProfilerExit, v96, v100);
    }
    return 3221225495LL;
  }
  AllocationList = (unsigned int *)v14->AllocationList;
  v118 = &AllocationList[v14->NumAllocations];
  v113 = (_EX_RUNDOWN_REF **)v19;
  v115 = (ULONG_PTR *)Pool2;
  v23 = *((_QWORD *)v15 + 2);
  v117 = v23;
  v110 = v23;
  v24 = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 16LL);
  if ( *(int *)(v24 + 2552) >= 0x2000 || *(_BYTE *)(v24 + 2852) )
  {
    v25 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
  }
  else
  {
    v25 = 0;
  }
  v111 = v25;
  v26 = *(_KEVENT **)(v23 + 16);
  if ( *(_DWORD *)(v23 + 464) == 2 )
  {
    if ( KeReadStateEvent(v26 + 5) )
    {
      goto LABEL_31;
    }
    v80 = v26 + 5;
  }
  else
  {
    if ( KeReadStateEvent(v26 + 4) )
    {
      goto LABEL_31;
    }
    v80 = v26 + 4;
  }
  KeWaitForSingleObject(v80, Executive, 0, 0, 0LL);
LABEL_31:
  KeEnterCriticalRegion();
  if ( v25 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v23 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v23 + 160));
      v28 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v28 = 0;
    }
    if ( !v28 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v23 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v23 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v23 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 0) )
  {
    DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v23 + 16) + 16LL));
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v81, &EventBlockThread, v82, 40);
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v23 + 136), 1u);
    DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v23 + 16) + 16LL));
  }
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)v127, v23, 0, v27, 0);
  if ( v136 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v133, 0LL);
    if ( *(_DWORD *)(v134 + 200) != 1 )
    {
      goto LABEL_155;
    }
  }
  if ( v130 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v128, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v129 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v129 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v30, &EventBlockThread, v31, 72);
      }
      KeWaitForSingleObject((char *)v129 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v129, a3);
  }
  v131 = 0LL;
  if ( a3 )
  {
    v83 = RtlStringCbCopyA(v132, 17LL, a3);
    v84 = v132;
    if ( v83 < 0 )
    {
      v84 = v131;
    }
    v131 = v84;
  }
  v130 = 1;
  if ( *(_DWORD *)(v135 + 608) == 1 )
  {
    v32 = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 16LL);
    v33 = *(_BYTE *)(v32 + 209);
    v99 = v33;
    v34 = PsGetCurrentProcess(v32, v29);
    v35 = PsGetProcessDxgProcess(v34);
    v36 = (struct DXGPROCESS *)v35;
    if ( !v35 || (*(_DWORD *)(v35 + 424) & 0x80) != 0 )
    {
      v87 = DXGTHREAD::GetCurrent();
      if ( v87 )
      {
        v37 = (struct DXGPROCESS *)*((_QWORD *)v87 + 3);
        if ( v37 )
        {
          goto LABEL_47;
        }
      }
      else
      {
        v88 = KeGetCurrentThread();
        v89 = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
        v37 = DXGGLOBAL::SearchDxgThreadList(v89, v88);
        if ( v37 )
        {
          v33 = v99;
          goto LABEL_47;
        }
        WdLogSingleEntry1(2LL, 2923LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to find DXGPROCESS",
          2923LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v33 = v99;
      }
    }
    v37 = v36;
LABEL_47:
    DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v120, v37);
    v38 = v118;
    while ( AllocationList != v38 )
    {
      if ( a2 )
      {
        v39 = AllocationList;
        if ( (unsigned __int64)AllocationList >= MmUserProbeAddress )
        {
          v39 = (unsigned int *)MmUserProbeAddress;
        }
        v40 = *v39;
        v112 = *v39;
      }
      else
      {
        v40 = *AllocationList;
        v112 = *AllocationList;
      }
      DXGPROCESS::GetAllocationUnsafe((__int64)v37, (DXGALLOCATIONREFERENCE *)&v103, v40);
      v41 = v103;
      if ( !v103 )
      {
        WdLogSingleEntry1(2LL, 0LL);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid hAllocation specified: 0x%I64x, returning 0x%I64x",
          (__int64)v103,
          0LL,
          0LL,
          0LL,
          0LL);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v103);
        DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v120);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v127);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v110);
        if ( P != v125 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v126 = 0;
        PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v137);
        v74 = v104;
        if ( !v104 )
        {
          goto LABEL_121;
        }
LABEL_120:
        DXGPAGINGQUEUE::ReleaseReference(v74);
LABEL_121:
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v100);
        if ( !v102 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
        {
          return 3221225485LL;
        }
LABEL_183:
        McTemplateK0q_EtwWriteTransfer(v72, &EventProfilerExit, v73, v100);
        return 3221225485LL;
      }
      Count = v103[1].Count;
      if ( Count != v23 )
      {
        WdLogSingleEntry2(2LL, v23, Count);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Mismatch between paging queue device and allocation device. Paging Queue Device: 0x%I64x, Allocation Device: 0x%I64x",
          v23,
          v103[1].Count,
          0LL,
          0LL,
          0LL);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v103);
        DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v120);
        COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v127);
        DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v110);
        if ( P != v125 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v126 = 0;
        PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v137);
        if ( v104 )
        {
          DXGPAGINGQUEUE::ReleaseReference(v104);
        }
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v100);
        if ( !v102 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
        {
          return 3221225485LL;
        }
        goto LABEL_183;
      }
      if ( !v33 )
      {
        v43 = v103[3].Count;
        if ( !v43 )
        {
          WdLogSingleEntry1(3LL, (__int64)v103);
          v41 = v103;
        }
        v44 = v115;
        *v115 = v43;
        v115 = v44 + 1;
        v33 = v99;
      }
      if ( *v113 )
      {
        ExReleaseRundownProtection(*v113 + 11);
        v41 = v103;
      }
      v45 = v113;
      *v113 = v41;
      v103 = 0LL;
      v113 = v45 + 1;
      ++AllocationList;
      if ( *((_DWORD *)DXGGLOBAL::GetGlobal() + 340) )
      {
        v114 = 0LL;
        if ( (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&v114) >= 0 )
        {
          DxgThread = v114;
          if ( v114 || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v114 = DxgThread) != 0LL) )
          {
            if ( *((_DWORD *)DxgThread + 12) )
            {
              WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)DxgThread + 12), 0LL, 0LL);
            }
          }
        }
      }
    }
    DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v120);
    if ( v33 )
    {
      v90 = *(_QWORD *)(*(_QWORD *)(v23 + 16) + 16LL);
      v91 = v14->NumAllocations;
      v92.0 = (struct D3DDDI_MAKERESIDENT_FLAGS::$2E662C15F8525AEEECC7862586193CD2::$C41099F84E8AA7AB57942996F31C279B)v14->Flags.Value;
      v93 = *((_DWORD *)v107 + 7);
      HostProcess = DXGPROCESS::GetHostProcess(v108);
      v53 = v105;
      Resident = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendMakeResident(
                   (DXG_GUEST_VIRTUALGPU_VMBUS *)(v90 + 4472),
                   HostProcess,
                   0,
                   v93,
                   v92,
                   v91,
                   v116,
                   &v105->PagingFenceValue,
                   &v105->NumBytesToTrim);
    }
    else
    {
      v47 = v107;
      v48 = *((_QWORD *)v107 + 2);
      if ( !*(_BYTE *)(v48 + 1903)
        && (*(_DWORD *)(v48 + 464) != 2 || *(int *)(*(_QWORD *)(*(_QWORD *)(v48 + 16) + 16LL) + 2820LL) < 2000) )
      {
        WdLogSingleEntry1(2LL, (__int64)v107);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Calling MakeResident on a device that was not created with the UMD residency flag. Device=0x%p",
          (__int64)v47,
          0LL,
          0LL,
          0LL,
          0LL);
        Resident = -1073741637;
        v53 = v105;
        v60 = a2;
        goto LABEL_98;
      }
      Value = v14->Flags.Value;
      v50 = v14->Flags.Value & 1 | 2;
      if ( (Value & 2) == 0 )
      {
        v50 = v14->Flags.Value & 1;
      }
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
      {
        LODWORD(v98) = v14->Flags.0;
        v97[0] = v14->NumAllocations;
        McTemplateK0pxqt_EtwWriteTransfer(
          *(_QWORD *)(*((_QWORD *)v107 + 5) + 32LL),
          &EventMakeResidentBegin,
          Value,
          v107,
          *(_QWORD *)(*((_QWORD *)v107 + 5) + 32LL),
          *(_QWORD *)v97,
          v98);
      }
      v51 = *(_QWORD *)(v48 + 16);
      v52 = *((_QWORD *)v47 + 4);
      v53 = v105;
      p_NumBytesToTrim = &v105->NumBytesToTrim;
      p_PagingFenceValue = &v105->PagingFenceValue;
      Resident = (*(__int64 (__fastcall **)(_QWORD, __int64, _BYTE *, _QWORD, int, UINT64 *, UINT64 *))(*(_QWORD *)(*(_QWORD *)(v51 + 760) + 8LL) + 768LL))(
                   *(_QWORD *)(v51 + 768),
                   v52,
                   v106,
                   v14->NumAllocations,
                   v50,
                   &v105->PagingFenceValue,
                   &v105->NumBytesToTrim);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000) != 0 )
      {
        McTemplateK0qxx_EtwWriteTransfer(v57, v56, v59, Resident, *p_NumBytesToTrim, *p_PagingFenceValue);
      }
    }
    v60 = a2;
    if ( Resident >= 0 && a2 )
    {
      v61 = v109;
      v62 = &v109->PagingFenceValue;
      if ( (unsigned __int64)&v109->PagingFenceValue >= MmUserProbeAddress )
      {
        v62 = (_QWORD *)MmUserProbeAddress;
      }
      *v62 = v53->PagingFenceValue;
      goto LABEL_79;
    }
LABEL_98:
    v61 = v109;
LABEL_79:
    if ( v60 )
    {
      v63 = &v61->NumBytesToTrim;
      if ( (unsigned __int64)&v61->NumBytesToTrim >= MmUserProbeAddress )
      {
        v63 = (_QWORD *)MmUserProbeAddress;
      }
      *v63 = v53->NumBytesToTrim;
    }
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v127);
    if ( v111 )
    {
      v64 = (unsigned __int64 *)(v110 + 144);
      _InterlockedDecrement((volatile signed __int32 *)(v110 + 160));
      ExReleasePushLockSharedEx(v64, 0);
    }
    else
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v110 + 136));
    }
    KeLeaveCriticalRegion();
    if ( P != v125 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v126 = 0;
    v65 = v137;
    if ( v137 == (DXGALLOCATIONREFERENCE *)v138 )
    {
      if ( v139 )
      {
        while ( 1 )
        {
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v65 + v6++);
          if ( v6 >= v139 )
          {
            break;
          }
          v65 = v137;
        }
      }
    }
    else if ( v137 )
    {
      DXGALLOCATIONREFERENCE::`vector deleting destructor'(v137);
    }
    if ( v104 )
    {
      DXGPAGINGQUEUE::ReleaseReference(v104);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v100);
    if ( v102 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v66, &EventProfilerExit, v67, v100);
    }
    return (unsigned int)Resident;
  }
  COREACCESS::Release((COREACCESS *)v128);
  if ( v136 )
  {
LABEL_155:
    COREACCESS::Release((COREACCESS *)v133);
  }
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)v127);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v110);
  if ( P != v125 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v126 = 0;
  PagedPoolArray<DXGALLOCATIONREFERENCE,40>::~PagedPoolArray<DXGALLOCATIONREFERENCE,40>((__int64)&v137);
  if ( v104 )
  {
    DXGPAGINGQUEUE::ReleaseReference(v104);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v100);
  if ( v102 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v85, &EventProfilerExit, v86, v100);
  }
  return 3221226166LL;
}
