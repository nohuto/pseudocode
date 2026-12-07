/*
 * XREFs of ?DdiIsSupportedVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_ISSUPPORTEDVIDPN@@@Z
 * Callers:
 *     ?FormalizeVidPnChange@VIDPN_MGR@@QEBAJPEAUD3DKMDT_HVIDPN__@@W4VIDPN_CHANGE@1@EQEBU_DXGK_ENUM_PIVOT@@@Z
 *     ?PinPathContentScaling@DXGDMM_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@_N@Z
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
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY::DdiIsSupportedVidPn(ADAPTER_DISPLAY *this, struct _DXGKARG_ISSUPPORTEDVIDPN *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // ebp
  __int64 v7; // rdx
  D3DKMDT_HVIDPN hDesiredVidPn; // rcx
  __int64 CurrentProcess; // rax
  __int64 ProcessDxgProcess; // rax
  struct DXGPROCESS *v11; // rdi
  struct DXGPROCESS *v12; // rsi
  unsigned __int64 *v13; // rbx
  int v14; // r15d
  __int64 v15; // rcx
  __int64 v16; // r8
  struct DXGTHREAD *v17; // rsi
  int v18; // r13d
  __int64 v19; // rdi
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // r8
  struct DXGTHREAD *Current; // rax
  struct _ETHREAD *CurrentThread; // rbx
  KSPIN_LOCK *Global; // rax
  int v27; // r9d
  KIRQL v28; // al
  KIRQL CurrentIrql; // [rsp+50h] [rbp-A8h]
  struct DXGTHREAD *DxgThread; // [rsp+58h] [rbp-A0h] BYREF
  int v31; // [rsp+60h] [rbp-98h] BYREF
  __int64 v32; // [rsp+68h] [rbp-90h]
  char v33; // [rsp+70h] [rbp-88h]
  _BYTE v34[8]; // [rsp+78h] [rbp-80h] BYREF
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-78h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)DXGGLOBAL::GetGlobal() + 22);
  v6 = 0;
  v31 = -1;
  v32 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v33 = 1;
    v31 = 5025;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v4, &EventProfilerEnter, v5, 5025);
    }
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v31, 5025);
  hDesiredVidPn = a2->hDesiredVidPn;
  if ( !a2->hDesiredVidPn || *((_DWORD *)hDesiredVidPn + 16) != 1833172997 )
  {
    WdLogSingleEntry1(2LL, (__int64)a2->hDesiredVidPn);
    WdLogSingleEntry3(2LL, -1071774973LL, *(_QWORD *)(*((_QWORD *)this + 2) + 280LL), (__int64)a2->hDesiredVidPn);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Call to DmmIsNullVidPn failed with status = 0x%I64x (hAdapter = 0x%I64x, hDesiredVidPn = 0x%I64x) ",
      -1071774973LL,
      *(_QWORD *)(*((_QWORD *)this + 2) + 280LL),
      (__int64)a2->hDesiredVidPn,
      0LL,
      0LL);
    v6 = -1071774973;
    goto LABEL_50;
  }
  if ( *((D3DKMDT_HVIDPN *)hDesiredVidPn + 15) == hDesiredVidPn + 30 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)(*((_QWORD *)this + 2) + 280LL), (__int64)a2->hDesiredVidPn);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Call to DmmIsNullVidPn with Null VidPn caught (hAdapter = 0x%I64x, hDesiredVidPn = 0x%I64x) ",
      *(_QWORD *)(*((_QWORD *)this + 2) + 280LL),
      (__int64)a2->hDesiredVidPn,
      0LL,
      0LL,
      0LL);
    a2->IsVidPnSupported = 1;
LABEL_50:
    LODWORD(v19) = v6;
    goto LABEL_31;
  }
  CurrentProcess = PsGetCurrentProcess(hDesiredVidPn, v7);
  ProcessDxgProcess = PsGetProcessDxgProcess(CurrentProcess);
  v11 = (struct DXGPROCESS *)ProcessDxgProcess;
  if ( !ProcessDxgProcess || (*(_DWORD *)(ProcessDxgProcess + 424) & 0x80) != 0 )
  {
    Current = DXGTHREAD::GetCurrent();
    if ( Current )
    {
      v12 = (struct DXGPROCESS *)*((_QWORD *)Current + 3);
      if ( !v12 )
      {
        goto LABEL_8;
      }
    }
    else
    {
      CurrentThread = KeGetCurrentThread();
      Global = (KSPIN_LOCK *)DXGGLOBAL::GetGlobal();
      v12 = DXGGLOBAL::SearchDxgThreadList(Global, CurrentThread);
      if ( !v12 )
      {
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
        goto LABEL_8;
      }
    }
LABEL_9:
    v13 = (unsigned __int64 *)((char *)v12 + 152);
    v14 = 0;
    if ( v12 != (struct DXGPROCESS *)-152LL && *((struct _KTHREAD **)v12 + 20) == KeGetCurrentThread() )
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
      if ( !ExTryAcquirePushLockExclusiveEx((PULONG_PTR)v12 + 19, 0) )
      {
        if ( bTracingEnabled )
        {
          v27 = *((_DWORD *)v12 + 44);
          if ( v27 != -1 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v15, &EventBlockThread, v16, v27);
          }
        }
        ExAcquirePushLockExclusiveEx((PULONG_PTR)v12 + 19, 0);
      }
      v14 = 2;
      *((_QWORD *)v12 + 20) = KeGetCurrentThread();
    }
    goto LABEL_15;
  }
LABEL_8:
  v12 = v11;
  if ( v11 )
  {
    goto LABEL_9;
  }
  v13 = 0LL;
  v14 = 0;
LABEL_15:
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  CurrentIrql = KeGetCurrentIrql();
  v17 = 0LL;
  if ( CurrentIrql < 2u
    && (DxgThread = 0LL, (int)PsTlsGetValue(g_DxgkThreadTlsId, (__int64)&DxgThread) >= 0)
    && ((v17 = DxgThread) != 0LL || (DxgThread = DxgkThreadObjectCreateDxgThread(1), (v17 = DxgThread) != 0LL)) )
  {
    v18 = *((_DWORD *)v17 + 12);
  }
  else
  {
    v18 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v34,
    *((struct DXGADAPTER **)this + 2));
  v19 = (*(int (__fastcall **)(_QWORD, struct _DXGKARG_ISSUPPORTEDVIDPN *))(*((_QWORD *)this + 2) + 608LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 280LL),
          a2);
  if ( v34[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( CurrentIrql != KeGetCurrentIrql() )
  {
    v28 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, CurrentIrql, v28);
  }
  if ( v17 )
  {
    v20 = *((int *)v17 + 12);
    if ( (_DWORD)v20 != v18 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v17 + 12), v18, 0LL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  v21 = (_QWORD *)WdLogNewEntry5_WdTrace(v20);
  v21[3] = v19;
  v21[4] = *(_QWORD *)(*((_QWORD *)this + 2) + 280LL);
  v21[5] = a2->hDesiredVidPn;
  v21[6] = a2->IsVidPnSupported;
  if ( (_DWORD)v19 != -1073741801 && (_DWORD)v19 )
  {
    WdLogSingleEntry1(2LL, v19);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v19,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  if ( v14 == 2 )
  {
    v13[1] = 0LL;
    ExReleasePushLockExclusiveEx(v13, 0);
    KeLeaveCriticalRegion();
  }
LABEL_31:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v33 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(BYTE1(Microsoft_Windows_DxgKrnlEnableBits), &EventProfilerExit, v22, v31);
  }
  return (unsigned int)v19;
}
