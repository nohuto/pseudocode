/*
 * XREFs of ?DdiGetNodeMetadata@DXGADAPTER@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 * Callers:
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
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
 *     ?VmBusSendDdiGetNodeMetadata@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJIPEAU_DXGK_NODEMETADATA@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::DdiGetNodeMetadata(DXGADAPTER *this, unsigned int a2, struct _DXGK_NODEMETADATA *a3)
{
  int v3; // r14d
  __int64 v5; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rax
  KIRQL CurrentIrql; // al
  __int64 v11; // r15
  struct DXGTHREAD *v12; // rsi
  struct DXGTHREAD *v13; // rax
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r8
  KIRQL v18; // al
  int v19; // [rsp+50h] [rbp-49h] BYREF
  __int64 v20; // [rsp+58h] [rbp-41h]
  char v21; // [rsp+60h] [rbp-39h]
  _BYTE v22[24]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v23[8]; // [rsp+80h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+88h] [rbp-11h] BYREF

  v19 = -1;
  v3 = 0;
  v5 = a2;
  v20 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v21 = 1;
    v19 = 5053;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, (__int64)a3, 5053);
    }
  }
  else
  {
    v21 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v19, 5053);
  if ( *((_BYTE *)this + 209) )
  {
    LODWORD(v14) = DXG_GUEST_VIRTUALGPU_VMBUS::VmBusSendDdiGetNodeMetadata((DXGADAPTER *)((char *)this + 4472), v5, a3);
  }
  else
  {
    Current = DXGPROCESS::GetCurrent(v8, v7);
    DXGPROCESSDDILOCK::DXGPROCESSDDILOCK((DXGPROCESSDDILOCK *)v22, Current);
    DXGADAPTER::AcquireDdiSync((__int64)this, 1);
    _InterlockedIncrement((volatile signed __int32 *)this + 1153);
    CurrentIrql = KeGetCurrentIrql();
    v11 = CurrentIrql;
    v12 = 0LL;
    if ( CurrentIrql < 2u )
    {
      v13 = DXGTHREAD::GetCurrent();
      v12 = v13;
      if ( v13 )
      {
        v3 = *((_DWORD *)v13 + 12);
      }
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v23, this);
    a3->FriendlyName[0] = 0;
    v14 = (*((int (__fastcall **)(_QWORD, _QWORD, struct _DXGK_NODEMETADATA *))this + 109))(
            *((_QWORD *)this + 35),
            (unsigned int)v5,
            a3);
    if ( v23[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( (_BYTE)v11 != KeGetCurrentIrql() )
    {
      v18 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v11, v18);
    }
    if ( v12 && *((_DWORD *)v12 + 12) != v3 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v12 + 12), v3, 0LL);
    }
    _InterlockedDecrement((volatile signed __int32 *)this + 1153);
    WdLogSingleEntry3(4LL, v14, v5, a3->EngineType);
    if ( (_DWORD)v14 != -1073741811 && (_DWORD)v14 )
    {
      WdLogSingleEntry1(2LL, v14);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Driver returned an invalid NTSTATUS code: 0x%I64x",
        v14,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    DXGADAPTER::ReleaseDdiSync(this);
    DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v22);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v19);
  if ( v21 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v19);
  }
  return (unsigned int)v14;
}
