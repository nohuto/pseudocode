/*
 * XREFs of ?DdiRecommendFunctionalVidPn@ADAPTER_DISPLAY@@QEAAJPEAU_DXGKARG_RECOMMENDFUNCTIONALVIDPN@@@Z
 * Callers:
 *     ?RecommendFunctionalVidPn@VIDPN_MGR@@QEAAJW4_DXGK_RECOMMENDFUNCTIONALVIDPN_REASON@@QEAXIQEAPEAVDMMVIDPN@@@Z
 * Callees:
 *     ??0DXGPROCESSDDILOCK@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY::DdiRecommendFunctionalVidPn(
        ADAPTER_DISPLAY *this,
        struct _DXGKARG_RECOMMENDFUNCTIONALVIDPN *a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *Current; // rax
  KIRQL CurrentIrql; // al
  __int64 v9; // r12
  struct DXGTHREAD *v10; // rdi
  struct DXGTHREAD *v11; // rax
  int v12; // r14d
  __int64 v13; // rbx
  __int64 v14; // rcx
  D3DDDI_VIDEO_PRESENT_TARGET_ID v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // r8
  KIRQL v19; // al
  int v20; // [rsp+50h] [rbp-39h] BYREF
  __int64 v21; // [rsp+58h] [rbp-31h]
  char v22; // [rsp+60h] [rbp-29h]
  _BYTE v23[24]; // [rsp+68h] [rbp-21h] BYREF
  _BYTE v24[8]; // [rsp+80h] [rbp-9h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp-1h] BYREF

  v20 = -1;
  v21 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v22 = 1;
    v20 = 5024;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5024);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v20, 5024);
  Current = DXGPROCESS::GetCurrent(v6, v5);
  DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v23, Current);
  DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
  _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  CurrentIrql = KeGetCurrentIrql();
  v9 = CurrentIrql;
  v10 = 0LL;
  if ( CurrentIrql < 2u && (v11 = DXGTHREAD::GetCurrent(), (v10 = v11) != 0LL) )
  {
    v12 = *((_DWORD *)v11 + 12);
  }
  else
  {
    v12 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
    (DXGVALIDATIONPROCESSATTACH *)v24,
    *((struct DXGADAPTER **)this + 2));
  v13 = (*(int (__fastcall **)(_QWORD, struct _DXGKARG_RECOMMENDFUNCTIONALVIDPN *))(*((_QWORD *)this + 2) + 616LL))(
          *(_QWORD *)(*((_QWORD *)this + 2) + 280LL),
          a2);
  if ( v24[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v9 != KeGetCurrentIrql() )
  {
    v19 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v9, v19);
  }
  if ( v10 )
  {
    v14 = *((int *)v10 + 12);
    if ( (_DWORD)v14 != v12 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, v14, v12, 0LL);
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  if ( a2->NumberOfVidPnTargets )
  {
    v15 = *a2->pVidPnTargetPrioritizationVector;
  }
  else
  {
    v15 = 0;
  }
  WdLogSingleEntry5(
    4LL,
    v13,
    *(_QWORD *)(*((_QWORD *)this + 2) + 280LL),
    a2->NumberOfVidPnTargets,
    v15,
    (__int64)a2->hRecommendedFunctionalVidPn);
  if ( (_DWORD)v13 != -1071774941
    && (_DWORD)v13 != -1073741801
    && (_DWORD)v13 != -1071774920
    && (_DWORD)v13 != -1071774664
    && (_DWORD)v13 )
  {
    WdLogSingleEntry1(2LL, v13);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Driver returned an invalid NTSTATUS code: 0x%I64x",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v23);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v20);
  }
  return (unsigned int)v13;
}
