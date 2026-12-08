/*
 * XREFs of ?DdiDestroyAllocation@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_DESTROYALLOCATION@@E@Z
 * Callers:
 *     ?DestroyAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@HPEAVDXGALLOCATION@@PEAVCOREDEVICEACCESS@@U_D3DDDICB_DESTROYALLOCATION2FLAGS@@@Z
 *     ?DestroyCoreAllocations@DXGDEVICE@@QEAAXPEAVDXGRESOURCE@@PEAVDXGALLOCATION@@@Z
 *     ?DestroyCoreAllocations@DXGSHAREDRESOURCE@@QEAAXPEAPEAXI@Z
 *     ?DestroyDeferredAllocations@DXGDEVICE@@QEAAXPEAVDXGTERMINATIONTRACKER@@@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DxgkThreadObjectCreateDxgThread@@YAPEAVDXGTHREAD@@_N@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     ?SearchDxgThreadList@DXGGLOBAL@@QEAAPEAVDXGPROCESS@@PEAU_ETHREAD@@@Z
 *     ?ValidateMockDriverState@MOCKDRIVERSTATE@@QEAAXW4_MOCKDRIVERSTATE_VIOLATION@@PEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_RENDER::DdiDestroyAllocation(
        ADAPTER_RENDER *this,
        const struct _DXGKARG_DESTROYALLOCATION *a2,
        __int64 a3)
{
  char v3; // r12
  int v6; // r13d
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v11; // rdi
  struct DXGPROCESS *v12; // r14
  char *v13; // rbx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  KIRQL CurrentIrql; // al
  __int64 v18; // r12
  struct DXGTHREAD *v19; // rdi
  __int64 v20; // r14
  __int64 v21; // rcx
  _QWORD *v22; // rax
  const HANDLE *v23; // rcx
  HANDLE v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int v31; // r9d
  __int64 v32; // rcx
  MOCKDRIVERSTATE *v33; // rcx
  KIRQL v34; // al
  int v35; // [rsp+58h] [rbp-B0h]
  struct DXGTHREAD *DxgThread; // [rsp+60h] [rbp-A8h] BYREF
  PVOID BackTrace; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v38[2]; // [rsp+70h] [rbp-98h] BYREF
  char v39; // [rsp+80h] [rbp-88h]
  _DWORD v40[2]; // [rsp+88h] [rbp-80h] BYREF
  const HANDLE *pAllocationList; // [rsp+90h] [rbp-78h]
  char v42; // [rsp+98h] [rbp-70h]
  int v43; // [rsp+99h] [rbp-6Fh]
  __int16 v44; // [rsp+9Dh] [rbp-6Bh]
  char v45; // [rsp+9Fh] [rbp-69h]
  __int64 v46; // [rsp+A0h] [rbp-68h]
  __int128 v47; // [rsp+A8h] [rbp-60h]
  PVOID v48; // [rsp+B8h] [rbp-50h]
  char v49; // [rsp+C0h] [rbp-48h]
  int v50; // [rsp+C1h] [rbp-47h]
  __int16 v51; // [rsp+C5h] [rbp-43h]
  char v52; // [rsp+C7h] [rbp-41h]
  _BYTE v53[8]; // [rsp+C8h] [rbp-40h] BYREF
  _KAPC_STATE ApcState; // [rsp+D0h] [rbp-38h] BYREF

  v3 = a3;
  if ( *(_BYTE *)(*((_QWORD *)this + 2) + 209LL) )
  {
    return 0LL;
  }
  v6 = 0;
  LODWORD(v38[0]) = -1;
  v38[1] = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v39 = 1;
    LODWORD(v38[0]) = 5005;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5005);
    }
  }
  else
  {
    v39 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)v38, 5005);
  CurrentProcess = PsGetCurrentProcess(v8, v7);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( v12 )
      {
        goto LABEL_7;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( v12 )
      {
        goto LABEL_7;
      }
      WdLogSingleEntry1(2LL, 2923LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Failed to find DXGPROCESS", 2923LL, 0LL, 0LL, 0LL, 0LL);
    }
  }
  v12 = v11;
LABEL_7:
  v13 = (char *)v12 + 152;
  if ( !v12 )
  {
    v13 = 0LL;
  }
  if ( v13 && *((struct _KTHREAD **)v13 + 1) == KeGetCurrentThread() )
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
  if ( v12 )
  {
    KeEnterCriticalRegion();
    if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v13, 0) )
    {
      if ( bTracingEnabled )
      {
        v31 = *((_DWORD *)v13 + 6);
        if ( v31 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v14, &EventBlockThread, v15, v31);
        }
      }
      ExAcquirePushLockExclusiveEx((PULONG_PTR)v13, 0);
    }
    v6 = 2;
    *((_QWORD *)v13 + 1) = KeGetCurrentThread();
  }
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  if ( !v3 )
  {
    v16 = *((_QWORD *)this + 2);
    if ( *(_BYTE *)(v16 + 4736) )
    {
      if ( *(_DWORD *)(v16 + 288) == 1 )
      {
        v40[1] = 0;
        v43 = 0;
        v44 = 0;
        v45 = 0;
        v46 = 0LL;
        v47 = 0LL;
        v50 = 0;
        v51 = 0;
        v52 = 0;
        BackTrace = 0LL;
        RtlCaptureStackBackTrace(2u, 1u, &BackTrace, 0LL);
        v32 = *((_QWORD *)this + 2);
        v40[0] = a2->NumAllocations;
        pAllocationList = a2->pAllocationList;
        v33 = *(MOCKDRIVERSTATE **)(v32 + 4728);
        v48 = BackTrace;
        v42 = 0;
        DWORD2(v47) = 1;
        v49 = 1;
        MOCKDRIVERSTATE::ValidateMockDriverState(v33, 0, (struct _MOCKDRIVERSTATE_VALIDATE_FBR *)v40);
      }
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  CurrentIrql = KeGetCurrentIrql();
  v18 = CurrentIrql;
  v19 = 0LL;
  if ( CurrentIrql < 2u
    && (DxgThread = 0LL, (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0)
    && ((v19 = DxgThread) != 0LL || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v19 = DxgThread) != 0LL)) )
  {
    v35 = *((_DWORD *)v19 + 12);
  }
  else
  {
    v35 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v53,
    *((struct DXGADAPTER **)this + 2));
  v20 = (*(int (__fastcall **)(_QWORD, const struct _DXGKARG_DESTROYALLOCATION *))(*((_QWORD *)this + 2) + 472LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 280LL),
          a2);
  if ( v53[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v18 != KeGetCurrentIrql() )
  {
    v34 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v18, v34);
  }
  if ( v19 )
  {
    v21 = *((int *)v19 + 12);
    if ( (_DWORD)v21 != v35 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v19 + 12), v35, 0LL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  v22 = (_QWORD *)WdLogNewEntry5_WdTrace(v21);
  v22[3] = v20;
  v22[4] = a2->Flags.Value;
  v22[5] = a2->hResource;
  v22[6] = a2->NumAllocations;
  v23 = a2->pAllocationList;
  if ( v23 )
  {
    v24 = *v23;
  }
  else
  {
    v24 = 0LL;
  }
  v22[7] = v24;
  if ( (_DWORD)v20 )
  {
    WdLogSingleEntry1(2LL, v20);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v20,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( v6 == 2 )
  {
    *((_QWORD *)v13 + 1) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)v13, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)v38);
  if ( v39 )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v25, &EventProfilerExit, v26, v38[0]);
    }
  }
  return (unsigned int)v20;
}
