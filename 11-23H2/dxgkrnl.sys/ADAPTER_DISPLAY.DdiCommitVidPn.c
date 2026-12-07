/*
 * XREFs of ?DdiCommitVidPn@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_COMMITVIDPN@@@Z
 * Callers:
 *     ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY::DdiCommitVidPn(
        ADAPTER_DISPLAY *this,
        const struct _DXGKARG_COMMITVIDPN *a2,
        __int64 a3)
{
  ULONG64 v5; // r13
  KIRQL CurrentIrql; // al
  __int64 v7; // r12
  struct DXGTHREAD *v8; // rbx
  struct DXGTHREAD *Current; // rax
  int v10; // r14d
  __int64 v11; // rdi
  KIRQL v12; // al
  ULONG TimeIncrement; // eax
  ULONG64 v14; // rdx
  __int64 v15; // rax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  int v20; // [rsp+50h] [rbp-89h] BYREF
  __int64 v21; // [rsp+58h] [rbp-81h]
  char v22; // [rsp+60h] [rbp-79h]
  _DWORD v23[2]; // [rsp+70h] [rbp-69h] BYREF
  _BYTE v24[24]; // [rsp+78h] [rbp-61h] BYREF
  __int64 v25; // [rsp+90h] [rbp-49h]
  int v26; // [rsp+98h] [rbp-41h]
  int v27; // [rsp+9Ch] [rbp-3Dh]
  int v28; // [rsp+A0h] [rbp-39h]
  DXGKARG_COMMITVIDPN_FLAGS Flags; // [rsp+A4h] [rbp-35h]
  D3DDDI_VIDEO_PRESENT_SOURCE_ID AffectedVidPnSourceId; // [rsp+A8h] [rbp-31h]
  int v31; // [rsp+ACh] [rbp-2Dh]
  __int64 v32; // [rsp+B0h] [rbp-29h]
  _BYTE v33[8]; // [rsp+C0h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+C8h] [rbp-11h] BYREF

  v20 = -1;
  memset(v24, 0, sizeof(v24));
  v27 = 0;
  v21 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v22 = 1;
    v20 = 5009;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5009);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v20, 5009);
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  v5 = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  CurrentIrql = KeGetCurrentIrql();
  v7 = CurrentIrql;
  v8 = 0LL;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), (v8 = Current) != 0LL) )
  {
    v10 = *((_DWORD *)Current + 12);
  }
  else
  {
    v10 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v33,
    *((struct DXGADAPTER **)this + 2));
  v11 = (*(int (__fastcall **)(_QWORD, const struct _DXGKARG_COMMITVIDPN *))(*((_QWORD *)this + 2) + 648LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 280LL),
          a2);
  if ( v33[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v7 != KeGetCurrentIrql() )
  {
    v12 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v7, v12);
  }
  if ( v8 && *((_DWORD *)v8 + 12) != v10 )
  {
    WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v8 + 12), v10, 0LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  TimeIncrement = KeQueryTimeIncrement();
  if ( (int)v11 < 0 )
  {
    LODWORD(v14) = v11;
  }
  else
  {
    v14 = (SharedUserData.TickCountQuad * TimeIncrement - v5) / 0x2710;
  }
  v15 = *(_QWORD *)(*((_QWORD *)this + 2) + 404LL);
  Flags = a2->Flags;
  AffectedVidPnSourceId = a2->AffectedVidPnSourceId;
  v23[0] = 30;
  v23[1] = 72;
  v26 = 0;
  v25 = 0LL;
  memset(v24, 0, sizeof(v24));
  v28 = 86;
  v31 = v14;
  v32 = v15;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(AffectedVidPnSourceId);
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v23, CurrentProcessSessionId);
  WdLogSingleEntry5(
    4LL,
    v11,
    (__int64)a2->hFunctionalVidPn,
    a2->AffectedVidPnSourceId,
    a2->MonitorConnectivityChecks,
    (__int64)a2->hPrimaryAllocation);
  if ( (_DWORD)v11 != -1073741801 && (_DWORD)v11 != -1071774920 && (_DWORD)v11 )
  {
    WdLogSingleEntry1(2LL, v11);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v11,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v20);
  }
  return (unsigned int)v11;
}
