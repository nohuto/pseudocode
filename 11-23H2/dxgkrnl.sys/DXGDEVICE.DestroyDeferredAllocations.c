/*
 * XREFs of ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callers:
 *     ?DxgkpDeferredDestructionWork@@YAXPEAX@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ??1DXGADAPTERALLOCATION@@QEAA@XZ
 *     ??1DXGALLOCATION@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 *     ?Destroy@DXGSHAREDRESOURCE@@IEAAXPEAPEAXI@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?TraceCloseParavirtualizedAllocation@DXGDEVICE@@QEAAXPEAVDXGALLOCATION@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

void __fastcall DXGDEVICE::DestroyDeferredAllocations(DXGDEVICE *this, struct DXGALLOCATION **a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  struct DXGALLOCATION *v6; // rax
  void **v7; // rsi
  struct DXGALLOCATION *i; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r12
  __int64 v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v17; // r15
  struct DXGPROCESS *v18; // rsi
  unsigned __int64 *v19; // rbx
  int v20; // r15d
  __int64 v21; // rcx
  __int64 v22; // r8
  struct DXGTHREAD *v23; // rsi
  __int64 v24; // r12
  __int64 v25; // rcx
  _QWORD *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // r8
  struct DXGALLOCATION *v29; // rcx
  __int64 v30; // rdx
  char v31; // r15
  const HANDLE *v32; // r12
  struct DXGALLOCATION *v33; // rbx
  struct DXGALLOCATION *v34; // r13
  __int64 v35; // rsi
  void *v36; // rcx
  void *v37; // rsi
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rax
  unsigned int v44; // r8d
  __int64 j; // rax
  volatile signed __int32 *v46; // rcx
  int v48; // r9d
  int v49; // r9d
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  KIRQL v53; // al
  int v54; // [rsp+48h] [rbp-140h]
  int v55; // [rsp+50h] [rbp-138h]
  int v56; // [rsp+58h] [rbp-130h]
  int v57; // [rsp+68h] [rbp-120h]
  int v58; // [rsp+70h] [rbp-118h]
  int v59; // [rsp+78h] [rbp-110h]
  int v60; // [rsp+80h] [rbp-108h]
  int v61; // [rsp+90h] [rbp-F8h]
  int v62; // [rsp+E8h] [rbp-A0h]
  int v63; // [rsp+F0h] [rbp-98h]
  KIRQL CurrentIrql; // [rsp+108h] [rbp-80h]
  int v65; // [rsp+10Ch] [rbp-7Ch]
  void **v66; // [rsp+110h] [rbp-78h]
  __int64 v67; // [rsp+118h] [rbp-70h]
  __int64 v68; // [rsp+118h] [rbp-70h]
  __int128 v69; // [rsp+120h] [rbp-68h] BYREF
  struct DXGTHREAD *DxgThread; // [rsp+130h] [rbp-58h] BYREF
  int v71; // [rsp+138h] [rbp-50h] BYREF
  __int64 v72; // [rsp+140h] [rbp-48h]
  char v73; // [rsp+148h] [rbp-40h]
  struct _DXGKARG_DESTROYALLOCATION v74; // [rsp+150h] [rbp-38h] BYREF
  _BYTE v75[16]; // [rsp+170h] [rbp-18h] BYREF
  char v76[8]; // [rsp+180h] [rbp-8h] BYREF
  _KAPC_STATE ApcState; // [rsp+188h] [rbp+0h] BYREF
  _BYTE v78[128]; // [rsp+1B8h] [rbp+30h] BYREF

  memset(v78, 0, sizeof(v78));
  v6 = *a2;
  if ( !*a2 || (v7 = (void **)*((_QWORD *)v6 + 8), (v66 = v7) == 0LL) )
  {
    v7 = (void **)v78;
    v66 = (void **)v78;
  }
  v69 = 0LL;
  if ( v6 )
  {
    v41 = WdLogNewEntry5_WdTrace(v4);
    *(_QWORD *)(v41 + 24) = *a2;
    v4 = *(_QWORD *)(*((_QWORD *)*a2 + 1) + 40LL);
    *(_QWORD *)(v41 + 32) = v4;
  }
  for ( i = a2[1]; i; i = (struct DXGALLOCATION *)*((_QWORD *)i + 8) )
  {
    v9 = WdLogNewEntry5_WdTrace(v4);
    *(_QWORD *)(v9 + 24) = i;
    *(_QWORD *)(v9 + 32) = *(_QWORD *)(*((_QWORD *)i + 1) + 40LL);
    v10 = *((_QWORD *)i + 3);
    if ( v10 )
    {
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL)
                                                                          + 8LL)
                                                              + 152LL))(
        *(_QWORD *)(*((_QWORD *)this + 2) + 768LL),
        v10,
        0LL,
        *((unsigned int *)a2 + 12));
      *((_QWORD *)i + 3) = 0LL;
    }
    else
    {
      DXGDEVICE::TraceCloseParavirtualizedAllocation(this, i);
    }
    v4 = *((_QWORD *)i + 4);
    if ( v4 )
    {
      v7[(unsigned int)v69] = (void *)v4;
      LODWORD(v69) = v69 + 1;
      *((_QWORD *)i + 4) = 0LL;
    }
  }
  if ( (_DWORD)v69 )
  {
    v11 = *((_QWORD *)this + 77);
    v12 = *((_QWORD *)this + 2);
    v67 = v11;
    *((_QWORD *)&v69 + 1) = v7;
    v71 = -1;
    v72 = 0LL;
    if ( (qword_1C013F870 & 2) != 0 )
    {
      v73 = 1;
      v71 = 5029;
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 5029);
      }
    }
    else
    {
      v73 = 0;
    }
    DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v71, 5029);
    CurrentProcess = PsGetCurrentProcess(v14, v13);
    ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
    v17 = (struct DXGPROCESS *)ProcessDxgProcess;
    if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) != 0 )
    {
      Current = DXGTHREAD::GetCurrent();
      if ( Current )
      {
        v18 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
        if ( v18 )
        {
          goto LABEL_17;
        }
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
        Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
        v18 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
        if ( v18 )
        {
          goto LABEL_17;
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
      }
    }
    v18 = v17;
    if ( !v17 )
    {
      v19 = 0LL;
      v20 = 0;
LABEL_23:
      DXGADAPTER::AcquireDdiSync(*(_QWORD *)(v12 + 16), 1);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 16) + 4612LL));
      v23 = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      if ( CurrentIrql < 2u
        && (DxgThread = 0LL, (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0)
        && ((v23 = DxgThread) != 0LL || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v23 = DxgThread) != 0LL)) )
      {
        v65 = *((_DWORD *)v23 + 12);
      }
      else
      {
        v65 = 0;
      }
      DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
        (DXGVALIDATIONPROCESSATTACH *)v76,
        *(struct DXGADAPTER **)(v12 + 16));
      v24 = (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)(v12 + 16) + 720LL))(v11, &v69);
      if ( v76[0] )
      {
        KeUnstackDetachProcess(&ApcState);
      }
      if ( CurrentIrql != KeGetCurrentIrql() )
      {
        v53 = KeGetCurrentIrql();
        WdLogSingleEntry5(0LL, 275LL, 16LL, v12, CurrentIrql, v53);
      }
      if ( v23 )
      {
        v25 = *((int *)v23 + 12);
        if ( (_DWORD)v25 != v65 )
        {
          WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v23 + 12), v65, 0LL);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v12 + 16) + 4612LL));
      v26 = (_QWORD *)WdLogNewEntry5_WdTrace(v25);
      v26[3] = v24;
      v26[4] = v67;
      v26[5] = (unsigned int)v69;
      v26[6] = **((_QWORD **)&v69 + 1);
      if ( (_DWORD)v24 )
      {
        WdLogSingleEntry1(2LL, v24);
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Driver returned an invalid NTSTATUS code: 0x%I64x",
          v24,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(v12 + 16));
      if ( v20 == 2 )
      {
        v19[1] = 0LL;
        ExReleasePushLockExclusiveEx(v19, 0);
        KeLeaveCriticalRegion();
      }
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v71);
      if ( v73 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v71);
      }
      goto LABEL_39;
    }
LABEL_17:
    v19 = (unsigned __int64 *)((char *)v18 + 152);
    v20 = 0;
    if ( v18 != (struct DXGPROCESS *)-152LL && *((struct _KTHREAD **)v18 + 20) == KeGetCurrentThread() )
    {
      WdLogSingleEntry1(1LL, 1453LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
        1453LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v18 )
    {
      KeEnterCriticalRegion();
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v18 + 19, 0) )
      {
        if ( bTracingEnabled )
        {
          v48 = *((_DWORD *)v18 + 44);
          if ( v48 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v21, &EventBlockThread, v22, v48);
          }
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v18 + 19, 0);
      }
      v20 = 2;
      *((_QWORD *)v18 + 20) = KeGetCurrentThread();
    }
    goto LABEL_23;
  }
LABEL_39:
  v29 = *a2;
  v30 = 0LL;
  v68 = 0LL;
  v31 = 1;
  if ( !*a2 )
  {
LABEL_40:
    v32 = v66;
    goto LABEL_41;
  }
  if ( (*((_DWORD *)v29 + 1) & 1) == 0 )
  {
    v30 = *((_QWORD *)v29 + 7);
    v68 = v30;
    goto LABEL_40;
  }
  v42 = *((_QWORD *)v29 + 7);
  if ( v42 )
  {
    v43 = *(_QWORD *)(v42 + 152);
    if ( v43 )
    {
      if ( *(DXGDEVICE **)(v43 + 80) == this && (*(_DWORD *)(v43 + 72))-- == 1 )
      {
        DXGAUTOMUTEX::DXGAUTOMUTEX(
          (DXGAUTOMUTEX *)v75,
          (struct DXGFASTMUTEX *const)(*(_QWORD *)(*((_QWORD *)*a2 + 7) + 152LL) + 8LL),
          0);
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v75);
        *(_QWORD *)(*(_QWORD *)(*((_QWORD *)*a2 + 7) + 152LL) + 80LL) = 0LL;
        if ( v75[8] )
        {
          DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v75);
        }
      }
    }
    v44 = 0;
    for ( j = *((_QWORD *)*a2 + 3); j; ++v44 )
    {
      j = *(_QWORD *)(j + 64);
    }
    v46 = (volatile signed __int32 *)*((_QWORD *)*a2 + 7);
    v32 = v66;
    if ( _InterlockedExchangeAdd(v46 + 17, 0xFFFFFFFF) == 1 )
    {
      DXGSHAREDRESOURCE::Destroy((DXGSHAREDRESOURCE *)v46, v66, v44);
    }
    v30 = 0LL;
    *((_QWORD *)*a2 + 7) = 0LL;
  }
  else
  {
    v32 = v66;
  }
  v31 = 0;
LABEL_41:
  v33 = a2[1];
  memset(&v74, 0, sizeof(v74));
  if ( !v33 )
  {
    goto LABEL_58;
  }
  do
  {
    v34 = (struct DXGALLOCATION *)*((_QWORD *)v33 + 8);
    if ( (*((_DWORD *)v33 + 18) & 0x800) != 0 )
    {
      WdLogSingleEntry1(1LL, 1968LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pCurrentAlloc->m_Pinned == FALSE",
        1968LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( (*((_DWORD *)v33 + 18) & 0x7FE) != 0 )
    {
      WdLogSingleEntry1(1LL, 1969LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pCurrentAlloc->m_DirectFlipIndex == 0",
        1969LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v35 = *((_QWORD *)v33 + 6);
    if ( v35 )
    {
      if ( v31 )
      {
        if ( (*((_BYTE *)this + 1901) & 1) != 0 )
        {
          if ( bTracingEnabled )
          {
            v30 = *(_DWORD *)(v35 + 4) >> 21;
            LOWORD(v30) = v30 & 0x3F;
            if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x800) != 0 )
            {
              McTemplateK0pppqxqqqqqqqpppqqqqqqqqqqtpht_EtwWriteTransfer(
                *(_QWORD *)(*((_QWORD *)this + 5) + 64LL),
                &EventDestroyAdapterAllocation,
                *(_QWORD *)(v35 + 112),
                *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 5) + 64LL) + 80LL),
                (char)this,
                *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
                0,
                *(_QWORD *)(v35 + 112),
                v54,
                v55,
                v56,
                0,
                v57,
                v58,
                v59,
                v60,
                v35,
                v61,
                0,
                0,
                0,
                0,
                0,
                0,
                0,
                0,
                0,
                0,
                v62,
                v63,
                v30,
                0);
            }
          }
        }
        else if ( *(_QWORD *)(v35 + 8) )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 760LL) + 8LL) + 120LL))(
            *((_QWORD *)this + 99),
            0LL);
          *(_QWORD *)(v35 + 8) = 0LL;
        }
        v36 = *(void **)(*((_QWORD *)v33 + 6) + 16LL);
        if ( v36 )
        {
          v32[v74.NumAllocations++] = v36;
          *(_QWORD *)(*((_QWORD *)v33 + 6) + 16LL) = 0LL;
        }
        goto LABEL_53;
      }
    }
    else if ( v31 )
    {
      goto LABEL_53;
    }
    if ( !*a2 )
    {
      WdLogSingleEntry1(1LL, 1991LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pTracker->m_pResource", 1991LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)*a2 + 1) & 1) == 0 )
    {
      WdLogSingleEntry1(1LL, 1992LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pTracker->m_pResource->m_SharedResource",
        1992LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
LABEL_53:
    if ( !*a2 || (*((_DWORD *)*a2 + 1) & 1) == 0 )
    {
      v37 = (void *)*((_QWORD *)v33 + 6);
      if ( v37 )
      {
        DXGADAPTERALLOCATION::~DXGADAPTERALLOCATION(*((void ***)v33 + 6));
        operator delete(v37);
      }
    }
    DXGALLOCATION::~DXGALLOCATION(v33, v30);
    ExFreePoolWithTag(v33, 0);
    v33 = v34;
  }
  while ( v34 );
  v30 = v68;
LABEL_58:
  if ( v31 )
  {
    v74.Flags.Value = *a2 != 0LL;
    v74.hResource = (HANDLE)v30;
    if ( v74.NumAllocations )
    {
      v74.pAllocationList = v32;
      goto LABEL_61;
    }
    v74.pAllocationList = 0LL;
    if ( v30 )
    {
LABEL_61:
      ADAPTER_RENDER::DdiDestroyAllocation(*((ADAPTER_RENDER **)this + 2), &v74, 0LL);
    }
  }
  if ( this != (DXGDEVICE *)-176LL && *((struct _KTHREAD **)this + 23) == KeGetCurrentThread() )
  {
    WdLogSingleEntry1(1LL, 1453LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"bAllowAcquireRecursive || pPushLock == NULL || !m_pPushLock->IsExclusiveOwner()",
      1453LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  KeEnterCriticalRegion();
  if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)this + 22, 0) )
  {
    if ( bTracingEnabled )
    {
      v49 = *((_DWORD *)this + 50);
      if ( v49 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v38, &EventBlockThread, v39, v49);
      }
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 22, 0);
  }
  *((_QWORD *)this + 23) = KeGetCurrentThread();
  if ( --*((_DWORD *)this + 476) < 0 )
  {
    WdLogSingleEntry1(1LL, 1263LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"m_OutstandingDeferredDestroys >= 0",
      1263LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( !*((_DWORD *)this + 476) )
  {
    KeSetEvent(*((PRKEVENT *)this + 239), 0, 0);
  }
  *((_QWORD *)this + 23) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)this + 22, 0);
  KeLeaveCriticalRegion();
}
