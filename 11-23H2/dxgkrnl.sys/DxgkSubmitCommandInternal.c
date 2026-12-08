/*
 * XREFs of ?DxgkSubmitCommandInternal@@YAJPEBU_D3DKMT_SUBMITCOMMAND@@PEAVDXGPROCESS@@@Z
 * Callers:
 *     ?VmBusSubmitCommand@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 *     DxgkSubmitCommand
 * Callees:
 *     ??0?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@PEAPEAVDXGCONTEXT@@IEE@Z
 *     ??0COREDEVICEACCESS@@QEAA@QEAVDXGDEVICE@@W4_DXGDEVICEACCESS_TYPE@@I_N@Z
 *     ??0DXGCONTEXTBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGCONTEXT@@_N2@Z
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??1?$DXGPOINTERARRAYORDEREDACQUIRE@VDXGCONTEXT@@$1?AcquireContextLock@@YAXPEAV1@@Z$1?ReleaseContextLock@@YAX0@Z$03@@QEAA@XZ
 *     ??1?$PagedPoolArray@PEAU_VIDMM_MULTI_ALLOC@@$0BA@@@QEAA@XZ
 *     ??1?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0BA@@@QEAA@XZ
 *     ??1COREDEVICEACCESS@@QEAA@XZ
 *     ??1DXGALLOCATIONREFERENCE@@QEAA@XZ
 *     ??1DXGCONTEXTBYHANDLE@@QEAA@XZ
 *     ??1DXGDEVICELOCKONAPPROPRIATETHREADMODEL@@QEAA@XZ
 *     ??1DXGPROCESSDDILOCK@@QEAA@XZ
 *     ??1ENSURE_CONTEXT_ARRAY_DEREFERENCE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??_EDXGALLOCATIONREFERENCE@@QEAAPEAXI@Z
 *     ?AcquireCoreResourceShared@DXGADAPTER@@AEAAXPEAD@Z
 *     ?AcquireShared@COREACCESS@@QEAAXPEAD@Z
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?AllocateElements@?$PagedPoolArray@PEAU_VIDMM_MULTI_ALLOC@@$0BA@@@QEAAPEAPEAU_VIDMM_MULTI_ALLOC@@I@Z
 *     ?AllocateElements@?$PagedPoolArray@VDXGALLOCATIONREFERENCE@@$0BA@@@QEAAPEAVDXGALLOCATIONREFERENCE@@I@Z
 *     ?DestroyAdapter@DXGGLOBAL@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?EnableD3Requests@DXGADAPTER@@QEAAXXZ
 *     ?GetAllocationSafe@DXGPROCESS@@QEAA?AVDXGALLOCATIONREFERENCE@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?HandleVistaBltStub@DXGCONTEXT@@QEAAJ_KHPEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@IPEAIPEAPEAV1@@Z
 *     ?MoveAssign@DXGALLOCATIONREFERENCE@@QEAAAEAV1@$$QEAV1@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@COREACCESS@@QEAAXXZ
 *     ?Release@DXGADAPTERSTOPRESETLOCKSHARED@@QEAAXXZ
 *     ?ReleaseReference@DXGCONTEXT@@QEAAXXZ
 *     ?SubmitCommand@DXGCONTEXT@@QEAAJPEAU_D3DKMT_SUBMITCOMMAND@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAU_VIDMM_MULTI_ALLOC@@IE@Z
 *     ?TryWakeUpFromD3State@DXGADAPTER@@QEAAEXZ
 *     ?VmBusSendSubmitCommand@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAVDXGPROCESS@@PEAU_D3DKMT_SUBMITCOMMAND@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkSubmitCommandInternal(const struct _D3DKMT_SUBMITCOMMAND *a1, struct DXGPROCESS *a2, __int64 a3)
{
  _D3DKMT_SUBMITCOMMAND *v4; // rbx
  __int64 v5; // rcx
  _D3DKMT_SUBMITCOMMAND *v6; // rsi
  _D3DKMT_SUBMITCOMMAND *v7; // rax
  __int64 v8; // rcx
  D3DKMT_SUBMITCOMMANDFLAGS Flags; // ecx
  struct DXGCONTEXT *v10; // rbx
  int v11; // eax
  __int64 BroadcastContextCount; // rdi
  __int64 v13; // rcx
  PVOID Pool2; // rcx
  unsigned int v15; // r8d
  signed __int64 v16; // rax
  signed __int64 v17; // rtt
  struct DXGCONTEXT *v18; // r13
  __int64 v19; // rbx
  __int64 v20; // rcx
  int v21; // edi
  _KEVENT *v22; // r14
  unsigned int v23; // r14d
  int v24; // eax
  struct DXGPROCESS *v25; // r8
  __int64 v26; // r9
  __int64 v27; // r14
  struct DXGADAPTER *v28; // rbx
  __int64 v29; // r9
  __int64 v30; // rcx
  __int64 v31; // r8
  struct DXGCONTEXT *v32; // rbx
  struct _VIDMM_MULTI_ALLOC **v33; // rdi
  __int64 NumHistoryBuffers; // rdx
  int v35; // r14d
  __int64 v36; // rdx
  __int64 PresentHistoryToken; // rcx
  unsigned __int64 *v38; // rcx
  CSERIALIZEDWORKQUEUE ****v39; // rcx
  unsigned __int64 *v40; // rcx
  DXGCONTEXT **v41; // rbx
  __int64 v42; // rdi
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v46; // rcx
  __int64 v47; // r8
  unsigned int v48; // ebx
  __int64 v49; // r8
  __int64 v50; // rcx
  __int64 v51; // r8
  _KEVENT *v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // r8
  unsigned int v55; // eax
  __int64 v56; // rdi
  int v57; // ecx
  __int64 v58; // rdi
  int v59; // ecx
  signed __int64 v60; // rax
  signed __int64 v61; // rtt
  const wchar_t *v62; // r9
  struct DXGCONTEXT *v63; // rbx
  __int64 v64; // rcx
  __int64 v65; // r8
  struct DXGPROCESS *v66; // rbx
  __int64 Elements; // r12
  struct _VIDMM_MULTI_ALLOC **v68; // rax
  UINT v69; // r12d
  unsigned int *v70; // rdx
  unsigned int v71; // r8d
  unsigned int v72; // r13d
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  _EX_RUNDOWN_REF *v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // r8
  struct DXGCONTEXT *v77; // rbx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // rcx
  __int64 v81; // r8
  unsigned int v82; // r9d
  unsigned int *v83; // r10
  unsigned int i; // ebx
  struct DXGCONTEXT *v85; // rbx
  unsigned __int8 v86; // [rsp+50h] [rbp-4A8h]
  int v87; // [rsp+58h] [rbp-4A0h] BYREF
  __int64 v88; // [rsp+60h] [rbp-498h]
  char v89; // [rsp+68h] [rbp-490h]
  PVOID P; // [rsp+70h] [rbp-488h]
  _BYTE v91[32]; // [rsp+78h] [rbp-480h] BYREF
  unsigned int v92; // [rsp+98h] [rbp-460h]
  DXGCONTEXT *v93; // [rsp+A0h] [rbp-458h] BYREF
  char v94; // [rsp+A8h] [rbp-450h]
  struct DXGCONTEXT *v95; // [rsp+B0h] [rbp-448h] BYREF
  __int64 v96; // [rsp+B8h] [rbp-440h] BYREF
  int v97; // [rsp+C0h] [rbp-438h]
  DXGCONTEXT **v98; // [rsp+C8h] [rbp-430h] BYREF
  unsigned int v99; // [rsp+D0h] [rbp-428h]
  __int64 v100; // [rsp+D8h] [rbp-420h] BYREF
  struct DXGADAPTER *v101; // [rsp+E0h] [rbp-418h]
  char v102; // [rsp+E8h] [rbp-410h]
  unsigned int v103; // [rsp+F0h] [rbp-408h]
  struct DXGPROCESS *v104; // [rsp+F8h] [rbp-400h]
  UINT v105; // [rsp+100h] [rbp-3F8h]
  _EX_RUNDOWN_REF **v106; // [rsp+108h] [rbp-3F0h]
  __int64 v107; // [rsp+110h] [rbp-3E8h]
  struct DXGPROCESS *v108; // [rsp+118h] [rbp-3E0h]
  __int64 v109; // [rsp+120h] [rbp-3D8h]
  _EX_RUNDOWN_REF *v110; // [rsp+128h] [rbp-3D0h] BYREF
  _QWORD v111[6]; // [rsp+130h] [rbp-3C8h] BYREF
  char v112; // [rsp+160h] [rbp-398h]
  _BYTE v113[24]; // [rsp+168h] [rbp-390h] BYREF
  DXGADAPTER *v114; // [rsp+180h] [rbp-378h] BYREF
  _BYTE v115[16]; // [rsp+188h] [rbp-370h] BYREF
  DXGADAPTER *v116; // [rsp+198h] [rbp-360h]
  char v117; // [rsp+1A0h] [rbp-358h]
  __int64 v118; // [rsp+1A8h] [rbp-350h]
  _BYTE v119[16]; // [rsp+1C8h] [rbp-330h] BYREF
  __int64 v120; // [rsp+1D8h] [rbp-320h]
  __int64 v121; // [rsp+208h] [rbp-2F0h]
  char v122; // [rsp+210h] [rbp-2E8h]
  DXGALLOCATIONREFERENCE *v123; // [rsp+220h] [rbp-2D8h] BYREF
  char v124; // [rsp+228h] [rbp-2D0h] BYREF
  unsigned int v125; // [rsp+2A8h] [rbp-250h]
  void *v126; // [rsp+2B0h] [rbp-248h] BYREF
  char v127; // [rsp+2B8h] [rbp-240h] BYREF
  int v128; // [rsp+338h] [rbp-1C0h]
  _D3DKMT_SUBMITCOMMAND v129; // [rsp+340h] [rbp-1B8h] BYREF

  v104 = a2;
  v4 = (_D3DKMT_SUBMITCOMMAND *)a1;
  v108 = a2;
  v87 = -1;
  v88 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v89 = 1;
    v87 = 2102;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2102);
    }
  }
  else
  {
    v89 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v87, 2102);
  v86 = (unsigned __int8)PsGetCurrentThreadPreviousMode(v5) == 1;
  memset(&v129, 0, sizeof(v129));
  v6 = &v129;
  if ( v86 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (_D3DKMT_SUBMITCOMMAND *)MmUserProbeAddress;
    }
    v7 = &v129;
    v8 = 3LL;
    do
    {
      *(_OWORD *)&v7->Commands = *(_OWORD *)&v4->Commands;
      *(_OWORD *)&v7->PresentHistoryToken = *(_OWORD *)&v4->PresentHistoryToken;
      *(_OWORD *)&v7->BroadcastContext[1] = *(_OWORD *)&v4->BroadcastContext[1];
      *(_OWORD *)&v7->BroadcastContext[5] = *(_OWORD *)&v4->BroadcastContext[5];
      *(_OWORD *)&v7->BroadcastContext[9] = *(_OWORD *)&v4->BroadcastContext[9];
      *(_OWORD *)&v7->BroadcastContext[13] = *(_OWORD *)&v4->BroadcastContext[13];
      *(_OWORD *)&v7->BroadcastContext[17] = *(_OWORD *)&v4->BroadcastContext[17];
      v7 = (_D3DKMT_SUBMITCOMMAND *)((char *)v7 + 128);
      *(_OWORD *)&v7[-1].NumHistoryBuffers = *(_OWORD *)&v4->BroadcastContext[21];
      v4 = (_D3DKMT_SUBMITCOMMAND *)((char *)v4 + 128);
      --v8;
    }
    while ( v8 );
  }
  else
  {
    v6 = v4;
  }
  Flags = v6->Flags;
  if ( (*(_BYTE *)&Flags & 4) != 0 && !g_OSTestSigningEnabled )
  {
    WdLogSingleEntry1(2LL, 1649LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"NoKmdAccess can be used only with testsigning",
      1649LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_80;
  }
  if ( (*((_DWORD *)a2 + 106) & 0x100) != 0 && (*(_BYTE *)&Flags & 2) != 0 )
  {
    WdLogSingleEntry1(2LL, 1657LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"PresentRedirected is invalid from virtual machine",
      1657LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_80;
  }
  v95 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93, v6->BroadcastContext[0], a2, &v95, 0, 1);
  v10 = v95;
  if ( !v95 )
  {
    WdLogSingleEntry3(2LL, (__int64)a2, v6->BroadcastContext[0], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      (__int64)a2,
      v6->BroadcastContext[0],
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_79;
  }
  v11 = *((_DWORD *)v95 + 101);
  if ( (v11 & 0x10) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v95);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGCONTEXT 0x%p is hardware scheduled and should not be passed to SubmitCommandCb.",
      (__int64)v10,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_79;
  }
  if ( (v11 & 8) != 0 )
  {
    WdLogSingleEntry1(3LL, 1681LL);
    goto LABEL_79;
  }
  BroadcastContextCount = v6->BroadcastContextCount;
  if ( (unsigned int)(BroadcastContextCount - 1) > 0x3F )
  {
    WdLogSingleEntry4(2LL, (__int64)v95, v6->BroadcastContextCount, 64LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails as specified BroadcastContextCount 0x%I64x exceeds limit 0x%I64x or is zero. returning 0x%I64x",
      (__int64)v10,
      v6->BroadcastContextCount,
      64LL,
      -1073741811LL,
      0LL);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v87);
    if ( !v89 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_238;
  }
  if ( v6->NumPrimaries > 0x10 )
  {
    WdLogSingleEntry4(2LL, (__int64)v95, v6->NumPrimaries, 16LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails as specified NumWrittenPrimaries 0x%I64x exceeds limit 0x%I64x returning 0x%I64x",
      (__int64)v10,
      v6->NumPrimaries,
      16LL,
      -1073741811LL,
      0LL);
    goto LABEL_79;
  }
  v13 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v95 + 2) + 16LL) + 16LL);
  if ( *(_BYTE *)(v13 + 209) )
  {
    v48 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommand((DXG_GUEST_VIRTUALGPU_VMBUS *)(v13 + 4472), a2, v6);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v87);
    if ( v89 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v49, v87);
    }
    return v48;
  }
  Pool2 = 0LL;
  P = 0LL;
  v92 = 0;
  if ( (unsigned int)BroadcastContextCount <= 4 )
  {
    P = v91;
    memset(v91, 0, 8 * BroadcastContextCount);
    Pool2 = P;
LABEL_18:
    v92 = BroadcastContextCount;
    v15 = BroadcastContextCount;
    goto LABEL_19;
  }
  v15 = 0;
  if ( 0xFFFFFFFFFFFFFFFFuLL / (unsigned int)BroadcastContextCount >= 8 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8 * BroadcastContextCount, 'KgxD');
    P = Pool2;
    goto LABEL_18;
  }
LABEL_19:
  if ( !Pool2 )
  {
    WdLogSingleEntry1(6LL, 1718LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Out of memory - failed to allocate the broadcast context array",
      1718LL,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( P != v91 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v92 = 0;
    goto LABEL_99;
  }
  v98 = (DXGCONTEXT **)Pool2;
  v99 = v15;
  _m_prefetchw((char *)v10 + 32);
  v16 = *((_QWORD *)v10 + 4);
  if ( !v16 )
  {
LABEL_232:
    v85 = v95;
    WdLogSingleEntry1(2LL, (__int64)v95);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGCONTEXT 0x%p failed to acquire reference.",
      (__int64)v85,
      0LL,
      0LL,
      0LL,
      0LL);
    ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v98);
    if ( P != v91 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v92 = 0;
    goto LABEL_79;
  }
  while ( 1 )
  {
    v17 = v16;
    v16 = _InterlockedCompareExchange64((volatile signed __int64 *)v10 + 4, v16 + 1, v16);
    if ( v17 == v16 )
    {
      break;
    }
    if ( !v16 )
    {
      goto LABEL_232;
    }
  }
  v18 = v95;
  *(_QWORD *)P = v95;
  v19 = *((_QWORD *)v18 + 2);
  v96 = v19;
  v20 = *(_QWORD *)(*(_QWORD *)(v19 + 16) + 16LL);
  if ( *(int *)(v20 + 2552) >= 0x2000 || *(_BYTE *)(v20 + 2852) )
  {
    v21 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v97 = v21;
  }
  else
  {
    v21 = 0;
    v97 = 0;
  }
  v22 = *(_KEVENT **)(v19 + 16);
  if ( *(_DWORD *)(v19 + 464) == 2 )
  {
    if ( KeReadStateEvent(v22 + 5) )
    {
      goto LABEL_28;
    }
    v52 = v22 + 5;
LABEL_107:
    KeWaitForSingleObject(v52, Executive, 0, 0, 0LL);
    goto LABEL_28;
  }
  if ( !KeReadStateEvent(v22 + 4) )
  {
    v52 = v22 + 4;
    goto LABEL_107;
  }
LABEL_28:
  KeEnterCriticalRegion();
  if ( v21 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v19 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v19 + 160));
      v23 = 1;
      v24 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v24 = 0;
      v23 = 1;
    }
    if ( !v24 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v19 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v53, &EventBlockThread, v54, 40);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v19 + 136), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v19 + 16) + 16LL));
    }
    v23 = 1;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v113, a2);
  v25 = v104;
  while ( v23 < v6->BroadcastContextCount )
  {
    v55 = (v6->BroadcastContext[v23] >> 6) & 0xFFFFFF;
    if ( v55 < *((_DWORD *)v25 + 74) )
    {
      v56 = *((_QWORD *)v25 + 35) + 16LL * v55;
      if ( ((v6->BroadcastContext[v23] >> 25) & 0x60) == (*(_BYTE *)(v56 + 8) & 0x60)
        && (*(_DWORD *)(v56 + 8) & 0x2000) == 0 )
      {
        v57 = *(_DWORD *)(v56 + 8) & 0x1F;
        if ( v57 )
        {
          if ( v57 == 7 )
          {
            v58 = *(_QWORD *)v56;
            goto LABEL_121;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
          v25 = v104;
        }
      }
    }
    v58 = 0LL;
LABEL_121:
    if ( !v58 || (v59 = *(_DWORD *)(v58 + 404), (v59 & 8) != 0) || *(_QWORD *)(v58 + 16) != *((_QWORD *)v18 + 2) )
    {
      v63 = v95;
      WdLogSingleEntry4(2LL, (__int64)v95, v58, v23, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v63,
        v58,
        v23,
        -1073741811LL,
        0LL);
LABEL_134:
      DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v113);
LABEL_136:
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v98);
      if ( P != v91 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v92 = 0;
LABEL_79:
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
LABEL_80:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v87);
      if ( !v89 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return 3221225485LL;
      }
LABEL_238:
      McTemplateK0q_EtwWriteTransfer(v46, &EventProfilerExit, v47, v87);
      return 3221225485LL;
    }
    if ( (v59 & 0x10) != 0 )
    {
      WdLogSingleEntry1(2LL, v58);
      v62 = L"DXGCONTEXT 0x%p is hardware scheduled and should not be passed to SubmitCommandCb.";
      goto LABEL_132;
    }
    _m_prefetchw((const void *)(v58 + 32));
    v60 = *(_QWORD *)(v58 + 32);
    if ( !v60 )
    {
LABEL_128:
      WdLogSingleEntry1(2LL, v58);
      v62 = L"DXGCONTEXT 0x%p failed to acquire reference.";
LABEL_132:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v62, v58, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_134;
    }
    while ( 1 )
    {
      v61 = v60;
      v60 = _InterlockedCompareExchange64((volatile signed __int64 *)(v58 + 32), v60 + 1, v60);
      if ( v61 == v60 )
      {
        break;
      }
      if ( !v60 )
      {
        goto LABEL_128;
      }
    }
    *((_QWORD *)P + v23++) = v58;
  }
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v113);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v111,
    P,
    v92,
    v26,
    1);
  if ( v112 )
  {
    if ( v111[0] )
    {
      WdLogSingleEntry1(3LL, 1806LL);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
      goto LABEL_136;
    }
    WdLogSingleEntry1(3LL, 1801LL);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
    ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v98);
    if ( P != v91 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v92 = 0;
LABEL_99:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v87);
    if ( v89 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      goto LABEL_213;
    }
    return 3221225495LL;
  }
  v27 = *((_QWORD *)v95 + 2);
  v101 = *(struct DXGADAPTER **)(*(_QWORD *)(v27 + 16) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v101 + 3);
  v100 = -1LL;
  v28 = v101;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v28 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v28 + 38);
  v102 = 1;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v114, v27, 0, v29, 0);
  if ( v122 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v119, 0LL);
    if ( *(_DWORD *)(v120 + 200) != 1 )
    {
LABEL_151:
      COREACCESS::Release((COREACCESS *)v119);
      goto LABEL_152;
    }
  }
  if ( v117 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v115, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v116 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v116 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v30, &EventBlockThread, v31, 72);
      }
      KeWaitForSingleObject((char *)v116 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v116, 0LL);
  }
  v118 = 0LL;
  v117 = 1;
  if ( *(_DWORD *)(v121 + 608) == 1 )
  {
    v32 = v95;
    if ( !*((_BYTE *)v95 + 438) )
    {
      v66 = v104;
      WdLogSingleEntry4(2LL, (__int64)v104, v6->BroadcastContext[0], -1073741811LL, 1828LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x The context does not support virtual addressing. hContext 0x%I64x returning 0x%I64x",
        (__int64)v66,
        v6->BroadcastContext[0],
        -1073741811LL,
        1828LL,
        0LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
      if ( v102 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v100);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v98);
      if ( P != v91 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v92 = 0;
      goto LABEL_79;
    }
    v123 = 0LL;
    v125 = 0;
    v126 = 0LL;
    v128 = 0;
    v33 = 0LL;
    NumHistoryBuffers = v6->NumHistoryBuffers;
    if ( !(_DWORD)NumHistoryBuffers )
    {
LABEL_45:
      if ( v6->CommandLength )
      {
        v35 = DXGCONTEXT::SubmitCommand(
                (PLOOKASIDE_LIST_EX *)v32,
                v6,
                (struct COREDEVICEACCESS *)&v114,
                (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v100,
                (struct DXGCONTEXT **)P,
                v33,
                v6->NumHistoryBuffers,
                v86);
        if ( v35 >= 0 )
        {
          goto LABEL_47;
        }
      }
      else
      {
        v35 = 0;
LABEL_47:
        v36 = *(_QWORD *)(*((_QWORD *)v32 + 2) + 1944LL);
        PresentHistoryToken = 0LL;
        if ( ((*(_DWORD *)&v6->Flags >> 1) & 1) != 0 )
        {
          PresentHistoryToken = v6->PresentHistoryToken;
        }
        else if ( v36 && *(_QWORD *)v36 && *(_DWORD *)(v36 + 12) != *((_DWORD *)v32 + 6) )
        {
          PresentHistoryToken = *(_QWORD *)v36;
        }
        if ( PresentHistoryToken )
        {
          v82 = v6->BroadcastContextCount;
          v83 = &v6->BroadcastContext[1];
          if ( v82 <= 1 )
          {
            v83 = 0LL;
          }
          v35 = DXGCONTEXT::HandleVistaBltStub(
                  v32,
                  PresentHistoryToken,
                  (*(_DWORD *)&v6->Flags >> 1) & 1,
                  &v114,
                  (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v100,
                  v82 - 1,
                  v83,
                  (struct DXGCONTEXT **)P);
        }
      }
      if ( v126 != &v127 )
      {
        operator delete(v126);
      }
      if ( v123 == (DXGALLOCATIONREFERENCE *)&v124 )
      {
        for ( i = 0; i < v125; ++i )
        {
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v123 + i);
        }
      }
      else if ( v123 )
      {
        DXGALLOCATIONREFERENCE::`vector deleting destructor'(v123);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
      if ( v102 )
      {
        v102 = 0;
        v38 = (unsigned __int64 *)((char *)v101 + 136);
        _InterlockedDecrement((volatile signed __int32 *)v101 + 38);
        ExReleasePushLockSharedEx(v38, 0);
        KeLeaveCriticalRegion();
        v39 = (CSERIALIZEDWORKQUEUE ****)v101;
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v101 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          DXGGLOBAL::DestroyAdapter(v39[2], (struct DXGADAPTER *)v39);
        }
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
      if ( v97 )
      {
        v40 = (unsigned __int64 *)(v96 + 144);
        _InterlockedDecrement((volatile signed __int32 *)(v96 + 160));
        ExReleasePushLockSharedEx(v40, 0);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v96 + 136));
      }
      KeLeaveCriticalRegion();
      v41 = v98;
      if ( v98 && v99 )
      {
        v42 = v99;
        do
        {
          if ( *v41 )
          {
            DXGCONTEXT::ReleaseReference(*v41);
          }
          ++v41;
          --v42;
        }
        while ( v42 );
      }
      if ( P != v91 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v92 = 0;
      if ( v93 && !v94 )
      {
        DXGCONTEXT::ReleaseReference(v93);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v87);
      if ( v89 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v43, &EventProfilerExit, v44, v87);
        return (unsigned int)v35;
      }
      return (unsigned int)v35;
    }
    Elements = PagedPoolArray<DXGALLOCATIONREFERENCE,16>::AllocateElements((__int64 *)&v123, NumHistoryBuffers);
    v107 = Elements;
    v68 = (struct _VIDMM_MULTI_ALLOC **)PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>::AllocateElements(
                                          &v126,
                                          v6->NumHistoryBuffers);
    v33 = v68;
    if ( Elements && v68 )
    {
      v69 = 0;
      v105 = 0;
      while ( v69 < v6->NumHistoryBuffers )
      {
        v103 = 0;
        v109 = v69;
        v70 = &v6->HistoryBufferArray[v69];
        if ( v86 )
        {
          if ( (unsigned __int64)v70 >= MmUserProbeAddress )
          {
            v70 = (unsigned int *)MmUserProbeAddress;
          }
          v71 = *v70;
        }
        else
        {
          v71 = *v70;
        }
        v103 = v71;
        v72 = v71;
        v106 = (_EX_RUNDOWN_REF **)(v107 + 8LL * v69);
        AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                               (__int64)v104,
                                               (DXGALLOCATIONREFERENCE *)&v110,
                                               v71);
        DXGALLOCATIONREFERENCE::MoveAssign(v106, AllocationSafe);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v110);
        v74 = *v106;
        if ( !*v106 )
        {
          WdLogSingleEntry1(2LL, v72);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid history buffer handle provided to SubmitCommand. D3DKMT_HANDLE=0x%8x",
            v72,
            0LL,
            0LL,
            0LL,
            0LL);
          PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>(&v126);
          PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v123);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
          if ( v102 )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v100);
          }
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
          DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
          ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v98);
          if ( P != v91 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v92 = 0;
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v87);
          if ( v89 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v75, &EventProfilerExit, v76, v87);
          }
          return 3221225485LL;
        }
        if ( v74[1].Count != *((_QWORD *)v32 + 2) )
        {
          _mm_lfence();
          v77 = v95;
          WdLogSingleEntry3(
            2LL,
            *(_QWORD *)(v107 + 8 * v109),
            *(_QWORD *)(*(_QWORD *)(v107 + 8 * v109) + 8LL),
            *((_QWORD *)v95 + 2));
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"History buffer 0x%p device 0x%p does not match context device 0x%p.",
            (__int64)*v106,
            (*v106)[1].Count,
            *((_QWORD *)v77 + 2),
            0LL,
            0LL);
          PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>(&v126);
          PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v123);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
          if ( v102 )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v100);
          }
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
          DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
          ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v98);
          if ( P != v91 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v92 = 0;
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v87);
          if ( v89 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v78, &EventProfilerExit, v79, v87);
          }
          return 3221225485LL;
        }
        v33[v69++] = (struct _VIDMM_MULTI_ALLOC *)v74[3].Count;
        v105 = v69;
      }
      v35 = (*(__int64 (__fastcall **)(_QWORD, struct _VIDMM_MULTI_ALLOC **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v27 + 16) + 760LL)
                                                                                        + 8LL)
                                                                            + 1064LL))(
              *(_QWORD *)(*(_QWORD *)(v27 + 16) + 768LL),
              v33);
      if ( v35 >= 0 )
      {
        goto LABEL_45;
      }
      WdLogSingleEntry1(2LL, 1935LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid history buffer passed to SubmitCommand.",
        1935LL,
        0LL,
        0LL,
        0LL,
        0LL);
      PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>(&v126);
      PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v123);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
      if ( v102 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v100);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v98);
      if ( P != v91 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v92 = 0;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v87);
      if ( v89 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v80, &EventProfilerExit, v81, v87);
      }
      return (unsigned int)v35;
    }
    WdLogSingleEntry1(6LL, 1863LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to created paged pool array for history buffer array",
      1863LL,
      0LL,
      0LL,
      0LL,
      0LL);
    PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>(&v126);
    PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v123);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
    if ( v102 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v100);
    }
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
    ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v98);
    if ( P != v91 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v92 = 0;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v87);
    if ( v89 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
LABEL_213:
      McTemplateK0q_EtwWriteTransfer(v50, &EventProfilerExit, v51, v87);
    }
    return 3221225495LL;
  }
  COREACCESS::Release((COREACCESS *)v115);
  if ( v122 )
  {
    goto LABEL_151;
  }
LABEL_152:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v114);
  if ( v102 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v100);
  }
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v111);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v96);
  ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v98);
  if ( P != v91 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v92 = 0;
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v93);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v87);
  if ( v89 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v64, &EventProfilerExit, v65, v87);
  }
  return 3221226166LL;
}
