/*
 * XREFs of ?DdiSetTimingsFromVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_SETTIMINGSFROMVIDPN@@@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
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

__int64 __fastcall ADAPTER_DISPLAY::DdiSetTimingsFromVidPn(
        ADAPTER_DISPLAY *this,
        struct _DXGKARG_SETTIMINGSFROMVIDPN *a2,
        __int64 a3)
{
  ULONG64 v5; // r13
  KIRQL CurrentIrql; // al
  __int64 v7; // r12
  struct DXGTHREAD *v8; // rbx
  struct DXGTHREAD *Current; // rax
  int v10; // r15d
  __int64 v11; // rdi
  __int64 TimeIncrement; // r8
  __int64 v13; // rax
  ULONG64 v14; // r8
  __int64 PathCount; // rcx
  struct _DXGK_SET_TIMING_RESULTS::$CBFC710AEA6A7A2FB98CBDA415B9FD4D::$DAC9E6F53CD5E53ADA33D5AFCB19DBC4 v16; // edx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  KIRQL v21; // al
  __int64 v22; // rax
  struct _DXGK_SET_TIMING_RESULTS::$CBFC710AEA6A7A2FB98CBDA415B9FD4D::$DAC9E6F53CD5E53ADA33D5AFCB19DBC4 v23; // edx
  int v24; // [rsp+50h] [rbp-89h] BYREF
  __int64 v25; // [rsp+58h] [rbp-81h]
  char v26; // [rsp+60h] [rbp-79h]
  _QWORD v27[5]; // [rsp+70h] [rbp-69h] BYREF
  int v28; // [rsp+98h] [rbp-41h]
  int v29; // [rsp+9Ch] [rbp-3Dh]
  int v30; // [rsp+A0h] [rbp-39h]
  UINT v31; // [rsp+A4h] [rbp-35h]
  struct _DXGK_SET_TIMING_RESULTS::$CBFC710AEA6A7A2FB98CBDA415B9FD4D::$DAC9E6F53CD5E53ADA33D5AFCB19DBC4 v32; // [rsp+A8h] [rbp-31h]
  int v33; // [rsp+ACh] [rbp-2Dh]
  __int64 v34; // [rsp+B0h] [rbp-29h]
  _BYTE v35[8]; // [rsp+C0h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+C8h] [rbp-11h] BYREF

  v24 = -1;
  memset(&v27[1], 0, 24);
  v29 = 0;
  v25 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v26 = 1;
    v24 = 5076;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5076);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v24, 5076);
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
    (DXGVALIDATIONPROCESSATTACH *)v35,
    *((struct DXGADAPTER **)this + 2));
  v11 = (*(int (__fastcall **)(_QWORD, struct _DXGKARG_SETTIMINGSFROMVIDPN *))(*((_QWORD *)this + 2) + 1152LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 280LL),
          a2);
  if ( v35[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v7 != KeGetCurrentIrql() )
  {
    v21 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v7, v21);
  }
  if ( v8 && *((_DWORD *)v8 + 12) != v10 )
  {
    WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v8 + 12), v10, 0LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  TimeIncrement = KeQueryTimeIncrement();
  v13 = *((_QWORD *)this + 2);
  v14 = SharedUserData.TickCountQuad * TimeIncrement;
  if ( (int)v11 < 0 )
  {
    v22 = *(_QWORD *)(v13 + 404);
    v23 = a2->pResultsFlags->0;
    v27[3] = 0LL;
    PathCount = a2->PathCount;
    v31 = a2->PathCount;
    v30 = 96;
    v32 = v23;
    v33 = v11;
    v34 = v22;
  }
  else
  {
    PathCount = *(_QWORD *)(v13 + 404);
    v16 = a2->pResultsFlags->0;
    v27[3] = 0LL;
    v31 = a2->PathCount;
    v32 = v16;
    v30 = 87;
    v33 = (v14 - v5) / 0x2710;
    v34 = PathCount;
  }
  v27[0] = 0x480000001ELL;
  v28 = 0;
  v27[4] = 0LL;
  *(_OWORD *)&v27[1] = 0LL;
  CurrentProcessSessionId = PsGetCurrentProcessSessionId(PathCount);
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v27, CurrentProcessSessionId);
  WdLogSingleEntry4(4LL, v11, (__int64)a2->hFunctionalVidPn, *(_DWORD *)&a2->pResultsFlags->0, a2->PathCount);
  if ( (_DWORD)v11 != -1073741801 && (_DWORD)v11 )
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
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v18, &EventProfilerExit, v19, v24);
  }
  return (unsigned int)v11;
}
