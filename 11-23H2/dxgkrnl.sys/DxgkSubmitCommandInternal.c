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
  const struct _D3DKMT_SUBMITCOMMAND *v4; // rbx
  _D3DKMT_SUBMITCOMMAND *v5; // rsi
  _D3DKMT_SUBMITCOMMAND *v6; // rax
  __int64 v7; // rcx
  D3DKMT_SUBMITCOMMANDFLAGS Flags; // ecx
  struct DXGCONTEXT *v9; // rbx
  int v10; // eax
  __int64 BroadcastContextCount; // rdi
  __int64 v12; // rcx
  PVOID Pool2; // rcx
  unsigned int v14; // r8d
  signed __int64 v15; // rax
  signed __int64 v16; // rtt
  struct DXGCONTEXT *v17; // r13
  __int64 v18; // rbx
  __int64 v19; // rcx
  int v20; // edi
  _KEVENT *v21; // r14
  unsigned int v22; // r14d
  int v23; // eax
  struct DXGPROCESS *v24; // r8
  __int64 v25; // r9
  __int64 v26; // r14
  struct DXGADAPTER *v27; // rbx
  __int64 v28; // r9
  __int64 v29; // rcx
  __int64 v30; // r8
  struct DXGCONTEXT *v31; // rbx
  struct _VIDMM_MULTI_ALLOC **v32; // rdi
  __int64 NumHistoryBuffers; // rdx
  int v34; // r14d
  __int64 v35; // rdx
  __int64 PresentHistoryToken; // rcx
  unsigned __int64 *v37; // rcx
  CSERIALIZEDWORKQUEUE ****v38; // rcx
  unsigned __int64 *v39; // rcx
  DXGCONTEXT **v40; // rbx
  __int64 v41; // rdi
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v45; // rcx
  __int64 v46; // r8
  unsigned int v47; // ebx
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v50; // r8
  _KEVENT *v51; // rcx
  __int64 v52; // rcx
  __int64 v53; // r8
  unsigned int v54; // eax
  __int64 v55; // rdi
  int v56; // ecx
  __int64 v57; // rdi
  int v58; // ecx
  signed __int64 v59; // rax
  signed __int64 v60; // rtt
  const wchar_t *v61; // r9
  struct DXGCONTEXT *v62; // rbx
  __int64 v63; // rcx
  __int64 v64; // r8
  struct DXGPROCESS *v65; // rbx
  __int64 Elements; // r12
  struct _VIDMM_MULTI_ALLOC **v67; // rax
  UINT v68; // r12d
  unsigned int *v69; // rdx
  unsigned int v70; // r8d
  unsigned int v71; // r13d
  _EX_RUNDOWN_REF **AllocationSafe; // rax
  _EX_RUNDOWN_REF *v73; // rcx
  __int64 v74; // rcx
  __int64 v75; // r8
  struct DXGCONTEXT *v76; // rbx
  __int64 v77; // rcx
  __int64 v78; // r8
  __int64 v79; // rcx
  __int64 v80; // r8
  unsigned int v81; // r9d
  unsigned int *v82; // r10
  unsigned int i; // ebx
  struct DXGCONTEXT *v84; // rbx
  unsigned __int8 v85; // [rsp+50h] [rbp-4A8h]
  int v86; // [rsp+58h] [rbp-4A0h] BYREF
  __int64 v87; // [rsp+60h] [rbp-498h]
  char v88; // [rsp+68h] [rbp-490h]
  PVOID P; // [rsp+70h] [rbp-488h]
  _BYTE v90[32]; // [rsp+78h] [rbp-480h] BYREF
  unsigned int v91; // [rsp+98h] [rbp-460h]
  DXGCONTEXT *v92; // [rsp+A0h] [rbp-458h] BYREF
  char v93; // [rsp+A8h] [rbp-450h]
  struct DXGCONTEXT *v94; // [rsp+B0h] [rbp-448h] BYREF
  __int64 v95; // [rsp+B8h] [rbp-440h] BYREF
  int v96; // [rsp+C0h] [rbp-438h]
  DXGCONTEXT **v97; // [rsp+C8h] [rbp-430h] BYREF
  unsigned int v98; // [rsp+D0h] [rbp-428h]
  __int64 v99; // [rsp+D8h] [rbp-420h] BYREF
  struct DXGADAPTER *v100; // [rsp+E0h] [rbp-418h]
  char v101; // [rsp+E8h] [rbp-410h]
  unsigned int v102; // [rsp+F0h] [rbp-408h]
  struct DXGPROCESS *v103; // [rsp+F8h] [rbp-400h]
  UINT v104; // [rsp+100h] [rbp-3F8h]
  _EX_RUNDOWN_REF **v105; // [rsp+108h] [rbp-3F0h]
  __int64 v106; // [rsp+110h] [rbp-3E8h]
  struct DXGPROCESS *v107; // [rsp+118h] [rbp-3E0h]
  __int64 v108; // [rsp+120h] [rbp-3D8h]
  _EX_RUNDOWN_REF *v109; // [rsp+128h] [rbp-3D0h] BYREF
  _QWORD v110[6]; // [rsp+130h] [rbp-3C8h] BYREF
  char v111; // [rsp+160h] [rbp-398h]
  _BYTE v112[24]; // [rsp+168h] [rbp-390h] BYREF
  DXGADAPTER *v113; // [rsp+180h] [rbp-378h] BYREF
  _BYTE v114[16]; // [rsp+188h] [rbp-370h] BYREF
  DXGADAPTER *v115; // [rsp+198h] [rbp-360h]
  char v116; // [rsp+1A0h] [rbp-358h]
  __int64 v117; // [rsp+1A8h] [rbp-350h]
  _BYTE v118[16]; // [rsp+1C8h] [rbp-330h] BYREF
  __int64 v119; // [rsp+1D8h] [rbp-320h]
  __int64 v120; // [rsp+208h] [rbp-2F0h]
  char v121; // [rsp+210h] [rbp-2E8h]
  DXGALLOCATIONREFERENCE *v122; // [rsp+220h] [rbp-2D8h] BYREF
  char v123; // [rsp+228h] [rbp-2D0h] BYREF
  unsigned int v124; // [rsp+2A8h] [rbp-250h]
  void *v125; // [rsp+2B0h] [rbp-248h] BYREF
  char v126; // [rsp+2B8h] [rbp-240h] BYREF
  int v127; // [rsp+338h] [rbp-1C0h]
  _D3DKMT_SUBMITCOMMAND v128; // [rsp+340h] [rbp-1B8h] BYREF

  v103 = a2;
  v4 = a1;
  v107 = a2;
  v86 = -1;
  v87 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v88 = 1;
    v86 = 2102;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)a1, &EventProfilerEnter, a3, 2102);
    }
  }
  else
  {
    v88 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v86, 2102);
  v85 = (unsigned __int8)PsGetCurrentThreadPreviousMode() == 1;
  memset(&v128, 0, sizeof(v128));
  v5 = &v128;
  if ( v85 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (const struct _D3DKMT_SUBMITCOMMAND *)MmUserProbeAddress;
    }
    v6 = &v128;
    v7 = 3LL;
    do
    {
      *(_OWORD *)&v6->Commands = *(_OWORD *)&v4->Commands;
      *(_OWORD *)&v6->PresentHistoryToken = *(_OWORD *)&v4->PresentHistoryToken;
      *(_OWORD *)&v6->BroadcastContext[1] = *(_OWORD *)&v4->BroadcastContext[1];
      *(_OWORD *)&v6->BroadcastContext[5] = *(_OWORD *)&v4->BroadcastContext[5];
      *(_OWORD *)&v6->BroadcastContext[9] = *(_OWORD *)&v4->BroadcastContext[9];
      *(_OWORD *)&v6->BroadcastContext[13] = *(_OWORD *)&v4->BroadcastContext[13];
      *(_OWORD *)&v6->BroadcastContext[17] = *(_OWORD *)&v4->BroadcastContext[17];
      v6 = (_D3DKMT_SUBMITCOMMAND *)((char *)v6 + 128);
      *(_OWORD *)&v6[-1].NumHistoryBuffers = *(_OWORD *)&v4->BroadcastContext[21];
      v4 = (const struct _D3DKMT_SUBMITCOMMAND *)((char *)v4 + 128);
      --v7;
    }
    while ( v7 );
  }
  else
  {
    v5 = (_D3DKMT_SUBMITCOMMAND *)v4;
  }
  Flags = v5->Flags;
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
  v94 = 0LL;
  DXGCONTEXTBYHANDLE::DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92, v5->BroadcastContext[0], a2, &v94, 0, 1);
  v9 = v94;
  if ( !v94 )
  {
    WdLogSingleEntry3(2LL, (__int64)a2, v5->BroadcastContext[0], -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x failed with invalid hContext 0x%I64x returning 0x%I64x",
      (__int64)a2,
      v5->BroadcastContext[0],
      -1073741811LL,
      0LL,
      0LL);
    goto LABEL_79;
  }
  v10 = *((_DWORD *)v94 + 101);
  if ( (v10 & 0x10) != 0 )
  {
    WdLogSingleEntry1(2LL, (__int64)v94);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGCONTEXT 0x%p is hardware scheduled and should not be passed to SubmitCommandCb.",
      (__int64)v9,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_79;
  }
  if ( (v10 & 8) != 0 )
  {
    WdLogSingleEntry1(3LL, 1681LL);
    goto LABEL_79;
  }
  BroadcastContextCount = v5->BroadcastContextCount;
  if ( (unsigned int)(BroadcastContextCount - 1) > 0x3F )
  {
    WdLogSingleEntry4(2LL, (__int64)v94, v5->BroadcastContextCount, 64LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails as specified BroadcastContextCount 0x%I64x exceeds limit 0x%I64x or is zero. returning 0x%I64x",
      (__int64)v9,
      v5->BroadcastContextCount,
      64LL,
      -1073741811LL,
      0LL);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
    if ( !v88 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
    {
      return 3221225485LL;
    }
    goto LABEL_238;
  }
  if ( v5->NumPrimaries > 0x10 )
  {
    WdLogSingleEntry4(2LL, (__int64)v94, v5->NumPrimaries, 16LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"0x%I64x fails as specified NumWrittenPrimaries 0x%I64x exceeds limit 0x%I64x returning 0x%I64x",
      (__int64)v9,
      v5->NumPrimaries,
      16LL,
      -1073741811LL,
      0LL);
    goto LABEL_79;
  }
  v12 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)v94 + 2) + 16LL) + 16LL);
  if ( *(_BYTE *)(v12 + 209) )
  {
    v47 = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendSubmitCommand((DXG_GUEST_VIRTUALGPU_VMBUS *)(v12 + 4472), a2, v5);
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
    if ( v88 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v48, v86);
    }
    return v47;
  }
  Pool2 = 0LL;
  P = 0LL;
  v91 = 0;
  if ( (unsigned int)BroadcastContextCount <= 4 )
  {
    P = v90;
    memset(v90, 0, 8 * BroadcastContextCount);
    Pool2 = P;
LABEL_18:
    v91 = BroadcastContextCount;
    v14 = BroadcastContextCount;
    goto LABEL_19;
  }
  v14 = 0;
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
    if ( P != v90 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v91 = 0;
    goto LABEL_99;
  }
  v97 = (DXGCONTEXT **)Pool2;
  v98 = v14;
  _m_prefetchw((char *)v9 + 32);
  v15 = *((_QWORD *)v9 + 4);
  if ( !v15 )
  {
LABEL_232:
    v84 = v94;
    WdLogSingleEntry1(2LL, (__int64)v94);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"DXGCONTEXT 0x%p failed to acquire reference.",
      (__int64)v84,
      0LL,
      0LL,
      0LL,
      0LL);
    ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v97);
    if ( P != v90 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v91 = 0;
    goto LABEL_79;
  }
  while ( 1 )
  {
    v16 = v15;
    v15 = _InterlockedCompareExchange64((volatile signed __int64 *)v9 + 4, v15 + 1, v15);
    if ( v16 == v15 )
    {
      break;
    }
    if ( !v15 )
    {
      goto LABEL_232;
    }
  }
  v17 = v94;
  *(_QWORD *)P = v94;
  v18 = *((_QWORD *)v17 + 2);
  v95 = v18;
  v19 = *(_QWORD *)(*(_QWORD *)(v18 + 16) + 16LL);
  if ( *(int *)(v19 + 2552) >= 0x2000 || *(_BYTE *)(v19 + 2852) )
  {
    v20 = *((_DWORD *)DXGGLOBAL::GetGlobal() + 340);
    v96 = v20;
  }
  else
  {
    v20 = 0;
    v96 = 0;
  }
  v21 = *(_KEVENT **)(v18 + 16);
  if ( *(_DWORD *)(v18 + 464) == 2 )
  {
    if ( KeReadStateEvent(v21 + 5) )
    {
      goto LABEL_28;
    }
    v51 = v21 + 5;
LABEL_107:
    KeWaitForSingleObject(v51, Executive, 0, 0, 0LL);
    goto LABEL_28;
  }
  if ( !KeReadStateEvent(v21 + 4) )
  {
    v51 = v21 + 4;
    goto LABEL_107;
  }
LABEL_28:
  KeEnterCriticalRegion();
  if ( v20 )
  {
    if ( ExTryAcquirePushLockSharedEx((PULONG_PTR)(v18 + 144), 0) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v18 + 160));
      v22 = 1;
      v23 = 1;
    }
    else
    {
      KeLeaveCriticalRegion();
      v23 = 0;
      v22 = 1;
    }
    if ( !v23 )
    {
      KeEnterCriticalRegion();
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v18 + 16) + 16LL));
      DXGPUSHLOCK::AcquireShared((PULONG_PTR)(v18 + 144));
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v18 + 16) + 16LL));
      KeLeaveCriticalRegion();
    }
  }
  else
  {
    if ( !ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 0) )
    {
      DXGADAPTER::TryWakeUpFromD3State(*(DXGADAPTER **)(*(_QWORD *)(v18 + 16) + 16LL));
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v52, &EventBlockThread, v53, 40);
      }
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
      DXGADAPTER::EnableD3Requests(*(DXGADAPTER **)(*(_QWORD *)(v18 + 16) + 16LL));
    }
    v22 = 1;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v112, a2);
  v24 = v103;
  while ( v22 < v5->BroadcastContextCount )
  {
    v54 = (v5->BroadcastContext[v22] >> 6) & 0xFFFFFF;
    if ( v54 < *((_DWORD *)v24 + 74) )
    {
      v55 = *((_QWORD *)v24 + 35) + 16LL * v54;
      if ( ((v5->BroadcastContext[v22] >> 25) & 0x60) == (*(_BYTE *)(v55 + 8) & 0x60)
        && (*(_DWORD *)(v55 + 8) & 0x2000) == 0 )
      {
        v56 = *(_DWORD *)(v55 + 8) & 0x1F;
        if ( v56 )
        {
          if ( v56 == 7 )
          {
            v57 = *(_QWORD *)v55;
            goto LABEL_121;
          }
          WdLogSingleEntry1(2LL, 316LL);
          DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
          v24 = v103;
        }
      }
    }
    v57 = 0LL;
LABEL_121:
    if ( !v57 || (v58 = *(_DWORD *)(v57 + 404), (v58 & 8) != 0) || *(_QWORD *)(v57 + 16) != *((_QWORD *)v17 + 2) )
    {
      v62 = v94;
      WdLogSingleEntry4(2LL, (__int64)v94, v57, v22, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x failed with invalid broadcast context 0x%I64x at index %I64d returning 0x%I64x",
        (__int64)v62,
        v57,
        v22,
        -1073741811LL,
        0LL);
LABEL_134:
      DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v112);
LABEL_136:
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v95);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v97);
      if ( P != v90 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v91 = 0;
LABEL_79:
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
LABEL_80:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
      if ( !v88 || (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) == 0 )
      {
        return 3221225485LL;
      }
LABEL_238:
      McTemplateK0q_EtwWriteTransfer(v45, &EventProfilerExit, v46, v86);
      return 3221225485LL;
    }
    if ( (v58 & 0x10) != 0 )
    {
      WdLogSingleEntry1(2LL, v57);
      v61 = L"DXGCONTEXT 0x%p is hardware scheduled and should not be passed to SubmitCommandCb.";
      goto LABEL_132;
    }
    _m_prefetchw((const void *)(v57 + 32));
    v59 = *(_QWORD *)(v57 + 32);
    if ( !v59 )
    {
LABEL_128:
      WdLogSingleEntry1(2LL, v57);
      v61 = L"DXGCONTEXT 0x%p failed to acquire reference.";
LABEL_132:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v61, v57, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_134;
    }
    while ( 1 )
    {
      v60 = v59;
      v59 = _InterlockedCompareExchange64((volatile signed __int64 *)(v57 + 32), v59 + 1, v59);
      if ( v60 == v59 )
      {
        break;
      }
      if ( !v59 )
      {
        goto LABEL_128;
      }
    }
    *((_QWORD *)P + v22++) = v57;
  }
  DXGPROCESSDDILOCK::~DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v112);
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>(
    (__int64)v110,
    P,
    v91,
    v25,
    1);
  if ( v111 )
  {
    if ( v110[0] )
    {
      WdLogSingleEntry1(3LL, 1806LL);
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v110);
      goto LABEL_136;
    }
    WdLogSingleEntry1(3LL, 1801LL);
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v110);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v95);
    ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v97);
    if ( P != v90 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v91 = 0;
LABEL_99:
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
    if ( v88 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      goto LABEL_213;
    }
    return 3221225495LL;
  }
  v26 = *((_QWORD *)v94 + 2);
  v100 = *(struct DXGADAPTER **)(*(_QWORD *)(v26 + 16) + 16LL);
  _InterlockedIncrement64((volatile signed __int64 *)v100 + 3);
  v99 = -1LL;
  v27 = v100;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)v27 + 17, 0);
  _InterlockedIncrement((volatile signed __int32 *)v27 + 38);
  v101 = 1;
  COREDEVICEACCESS::COREDEVICEACCESS((__int64)&v113, v26, 0, v28, 0);
  if ( v121 )
  {
    COREACCESS::AcquireShared((COREACCESS *)v118, 0LL);
    if ( *(_DWORD *)(v119 + 200) != 1 )
    {
LABEL_151:
      COREACCESS::Release((COREACCESS *)v118);
      goto LABEL_152;
    }
  }
  if ( v116 )
  {
    WdLogSingleEntry5(0LL, 275LL, 4LL, (__int64)v114, 0LL, 0LL);
  }
  if ( KeGetCurrentThread() != *((struct _KTHREAD **)v115 + 23) )
  {
    if ( !KeReadStateEvent((PRKEVENT)v115 + 2) )
    {
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v29, &EventBlockThread, v30, 72);
      }
      KeWaitForSingleObject((char *)v115 + 48, Executive, 0, 0, 0LL);
    }
    DXGADAPTER::AcquireCoreResourceShared(v115, 0LL);
  }
  v117 = 0LL;
  v116 = 1;
  if ( *(_DWORD *)(v120 + 608) == 1 )
  {
    v31 = v94;
    if ( !*((_BYTE *)v94 + 438) )
    {
      v65 = v103;
      WdLogSingleEntry4(2LL, (__int64)v103, v5->BroadcastContext[0], -1073741811LL, 1828LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"0x%I64x The context does not support virtual addressing. hContext 0x%I64x returning 0x%I64x",
        (__int64)v65,
        v5->BroadcastContext[0],
        -1073741811LL,
        1828LL,
        0LL);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v113);
      if ( v101 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v99);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v110);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v95);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v97);
      if ( P != v90 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v91 = 0;
      goto LABEL_79;
    }
    v122 = 0LL;
    v124 = 0;
    v125 = 0LL;
    v127 = 0;
    v32 = 0LL;
    NumHistoryBuffers = v5->NumHistoryBuffers;
    if ( !(_DWORD)NumHistoryBuffers )
    {
LABEL_45:
      if ( v5->CommandLength )
      {
        v34 = DXGCONTEXT::SubmitCommand(
                (PLOOKASIDE_LIST_EX *)v31,
                v5,
                (struct COREDEVICEACCESS *)&v113,
                (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v99,
                (struct DXGCONTEXT **)P,
                v32,
                v5->NumHistoryBuffers,
                v85);
        if ( v34 >= 0 )
        {
          goto LABEL_47;
        }
      }
      else
      {
        v34 = 0;
LABEL_47:
        v35 = *(_QWORD *)(*((_QWORD *)v31 + 2) + 1944LL);
        PresentHistoryToken = 0LL;
        if ( ((*(_DWORD *)&v5->Flags >> 1) & 1) != 0 )
        {
          PresentHistoryToken = v5->PresentHistoryToken;
        }
        else if ( v35 && *(_QWORD *)v35 && *(_DWORD *)(v35 + 12) != *((_DWORD *)v31 + 6) )
        {
          PresentHistoryToken = *(_QWORD *)v35;
        }
        if ( PresentHistoryToken )
        {
          v81 = v5->BroadcastContextCount;
          v82 = &v5->BroadcastContext[1];
          if ( v81 <= 1 )
          {
            v82 = 0LL;
          }
          v34 = DXGCONTEXT::HandleVistaBltStub(
                  v31,
                  PresentHistoryToken,
                  (*(_DWORD *)&v5->Flags >> 1) & 1,
                  &v113,
                  (struct DXGADAPTERSTOPRESETLOCKSHARED *)&v99,
                  v81 - 1,
                  v82,
                  (struct DXGCONTEXT **)P);
        }
      }
      if ( v125 != &v126 )
      {
        operator delete(v125);
      }
      if ( v122 == (DXGALLOCATIONREFERENCE *)&v123 )
      {
        for ( i = 0; i < v124; ++i )
        {
          DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE((_EX_RUNDOWN_REF **)v122 + i);
        }
      }
      else if ( v122 )
      {
        DXGALLOCATIONREFERENCE::`vector deleting destructor'(v122);
      }
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v113);
      if ( v101 )
      {
        v101 = 0;
        v37 = (unsigned __int64 *)((char *)v100 + 136);
        _InterlockedDecrement((volatile signed __int32 *)v100 + 38);
        ExReleasePushLockSharedEx(v37, 0);
        KeLeaveCriticalRegion();
        v38 = (CSERIALIZEDWORKQUEUE ****)v100;
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)v100 + 3, 0xFFFFFFFFFFFFFFFFuLL) == 1 )
        {
          DXGGLOBAL::DestroyAdapter(v38[2], (struct DXGADAPTER *)v38);
        }
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v110);
      if ( v96 )
      {
        v39 = (unsigned __int64 *)(v95 + 144);
        _InterlockedDecrement((volatile signed __int32 *)(v95 + 160));
        ExReleasePushLockSharedEx(v39, 0);
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v95 + 136));
      }
      KeLeaveCriticalRegion();
      v40 = v97;
      if ( v97 && v98 )
      {
        v41 = v98;
        do
        {
          if ( *v40 )
          {
            DXGCONTEXT::ReleaseReference(*v40);
          }
          ++v40;
          --v41;
        }
        while ( v41 );
      }
      if ( P != v90 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v91 = 0;
      if ( v92 && !v93 )
      {
        DXGCONTEXT::ReleaseReference(v92);
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
      if ( v88 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v86);
        return (unsigned int)v34;
      }
      return (unsigned int)v34;
    }
    Elements = PagedPoolArray<DXGALLOCATIONREFERENCE,16>::AllocateElements((__int64 *)&v122, NumHistoryBuffers);
    v106 = Elements;
    v67 = (struct _VIDMM_MULTI_ALLOC **)PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>::AllocateElements(
                                          &v125,
                                          v5->NumHistoryBuffers);
    v32 = v67;
    if ( Elements && v67 )
    {
      v68 = 0;
      v104 = 0;
      while ( v68 < v5->NumHistoryBuffers )
      {
        v102 = 0;
        v108 = v68;
        v69 = &v5->HistoryBufferArray[v68];
        if ( v85 )
        {
          if ( (unsigned __int64)v69 >= MmUserProbeAddress )
          {
            v69 = (unsigned int *)MmUserProbeAddress;
          }
          v70 = *v69;
        }
        else
        {
          v70 = *v69;
        }
        v102 = v70;
        v71 = v70;
        v105 = (_EX_RUNDOWN_REF **)(v106 + 8LL * v68);
        AllocationSafe = (_EX_RUNDOWN_REF **)DXGPROCESS::GetAllocationSafe(
                                               (__int64)v103,
                                               (DXGALLOCATIONREFERENCE *)&v109,
                                               v70);
        DXGALLOCATIONREFERENCE::MoveAssign(v105, AllocationSafe);
        DXGALLOCATIONREFERENCE::~DXGALLOCATIONREFERENCE(&v109);
        v73 = *v105;
        if ( !*v105 )
        {
          WdLogSingleEntry1(2LL, v71);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Invalid history buffer handle provided to SubmitCommand. D3DKMT_HANDLE=0x%8x",
            v71,
            0LL,
            0LL,
            0LL,
            0LL);
          PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>(&v125);
          PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v122);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v113);
          if ( v101 )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v99);
          }
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v110);
          DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v95);
          ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v97);
          if ( P != v90 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v91 = 0;
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
          if ( v88 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v74, &EventProfilerExit, v75, v86);
          }
          return 3221225485LL;
        }
        if ( v73[1].Count != *((_QWORD *)v31 + 2) )
        {
          _mm_lfence();
          v76 = v94;
          WdLogSingleEntry3(
            2LL,
            *(_QWORD *)(v106 + 8 * v108),
            *(_QWORD *)(*(_QWORD *)(v106 + 8 * v108) + 8LL),
            *((_QWORD *)v94 + 2));
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"History buffer 0x%p device 0x%p does not match context device 0x%p.",
            (__int64)*v105,
            (*v105)[1].Count,
            *((_QWORD *)v76 + 2),
            0LL,
            0LL);
          PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>(&v125);
          PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v122);
          COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v113);
          if ( v101 )
          {
            DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v99);
          }
          DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v110);
          DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v95);
          ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v97);
          if ( P != v90 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v91 = 0;
          DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
          if ( v88 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v77, &EventProfilerExit, v78, v86);
          }
          return 3221225485LL;
        }
        v32[v68++] = (struct _VIDMM_MULTI_ALLOC *)v73[3].Count;
        v104 = v68;
      }
      v34 = (*(__int64 (__fastcall **)(_QWORD, struct _VIDMM_MULTI_ALLOC **))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v26 + 16) + 760LL)
                                                                                        + 8LL)
                                                                            + 1064LL))(
              *(_QWORD *)(*(_QWORD *)(v26 + 16) + 768LL),
              v32);
      if ( v34 >= 0 )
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
      PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>(&v125);
      PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v122);
      COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v113);
      if ( v101 )
      {
        DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v99);
      }
      DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v110);
      DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v95);
      ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v97);
      if ( P != v90 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v91 = 0;
      DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
      if ( v88 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v79, &EventProfilerExit, v80, v86);
      }
      return (unsigned int)v34;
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
    PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>::~PagedPoolArray<_VIDMM_MULTI_ALLOC *,16>(&v125);
    PagedPoolArray<DXGALLOCATIONREFERENCE,16>::~PagedPoolArray<DXGALLOCATIONREFERENCE,16>((__int64)&v122);
    COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v113);
    if ( v101 )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v99);
    }
    DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v110);
    DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v95);
    ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v97);
    if ( P != v90 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v91 = 0;
    DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
    if ( v88 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
LABEL_213:
      McTemplateK0q_EtwWriteTransfer(v49, &EventProfilerExit, v50, v86);
    }
    return 3221225495LL;
  }
  COREACCESS::Release((COREACCESS *)v114);
  if ( v121 )
  {
    goto LABEL_151;
  }
LABEL_152:
  COREDEVICEACCESS::~COREDEVICEACCESS((COREDEVICEACCESS *)&v113);
  if ( v101 )
  {
    DXGADAPTERSTOPRESETLOCKSHARED::Release((DXGADAPTERSTOPRESETLOCKSHARED *)&v99);
  }
  DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>::~DXGPOINTERARRAYORDEREDACQUIRE<DXGCONTEXT,&void AcquireContextLock(DXGCONTEXT *),&void ReleaseContextLock(DXGCONTEXT *),4>((__int64)v110);
  DXGDEVICELOCKONAPPROPRIATETHREADMODEL::~DXGDEVICELOCKONAPPROPRIATETHREADMODEL((DXGDEVICELOCKONAPPROPRIATETHREADMODEL *)&v95);
  ENSURE_CONTEXT_ARRAY_DEREFERENCE::~ENSURE_CONTEXT_ARRAY_DEREFERENCE((ENSURE_CONTEXT_ARRAY_DEREFERENCE *)&v97);
  if ( P != v90 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v91 = 0;
  DXGCONTEXTBYHANDLE::~DXGCONTEXTBYHANDLE((DXGCONTEXTBYHANDLE *)&v92);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v86);
  if ( v88 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v63, &EventProfilerExit, v64, v86);
  }
  return 3221226166LL;
}
