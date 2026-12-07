/*
 * XREFs of ?DdiSetVidPnSourceAddress@ADAPTER_DISPLAY@@QEAAJPEBU_DXGKARG_SETVIDPNSOURCEADDRESS@@@Z
 * Callers:
 *     ?ADAPTER_DISPLAY_DdiSetVidPnSourceAddress@@YAJPEAVADAPTER_DISPLAY@@PEBU_DXGKARG_SETVIDPNSOURCEADDRESS@@@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY::DdiSetVidPnSourceAddress(
        ADAPTER_DISPLAY *this,
        const struct _DXGKARG_SETVIDPNSOURCEADDRESS *a2,
        __int64 a3)
{
  int v3; // r15d
  char v6; // r13
  __int64 v7; // rcx
  KIRQL CurrentIrql; // al
  __int64 v9; // r12
  struct DXGTHREAD *v10; // rdi
  struct DXGTHREAD *Current; // rax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  KIRQL v14; // al
  _QWORD *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  int v22; // [rsp+60h] [rbp-39h] BYREF
  __int64 v23; // [rsp+68h] [rbp-31h]
  char v24; // [rsp+70h] [rbp-29h]
  _BYTE v25[8]; // [rsp+78h] [rbp-21h] BYREF
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-19h] BYREF

  v22 = -1;
  v3 = 0;
  v23 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v24 = 1;
    v22 = 5010;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5010);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v22, 5010);
  v6 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    DXGADAPTER::AcquireDdiSync(*((_QWORD *)this + 2), 1);
    v6 = 1;
  }
  v7 = *((_QWORD *)this + 2);
  if ( *(int *)(v7 + 2820) < 1105 )
  {
    v12 = (*(__int64 (__fastcall **)(_QWORD, const struct _DXGKARG_SETVIDPNSOURCEADDRESS *))(v7 + 632))(
            *(_QWORD *)(v7 + 280),
            a2);
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)(v7 + 4612));
    CurrentIrql = KeGetCurrentIrql();
    v9 = CurrentIrql;
    v10 = 0LL;
    if ( CurrentIrql < 2u )
    {
      Current = DXGTHREAD::GetCurrent();
      v10 = Current;
      if ( Current )
      {
        v3 = *((_DWORD *)Current + 12);
      }
    }
    DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH(
      (DXGVALIDATIONPROCESSATTACH *)v25,
      *((struct DXGADAPTER **)this + 2));
    v12 = (*(__int64 (__fastcall **)(_QWORD, const struct _DXGKARG_SETVIDPNSOURCEADDRESS *))(*((_QWORD *)this + 2)
                                                                                           + 632LL))(
            *(_QWORD *)(*((_QWORD *)this + 2) + 280LL),
            a2);
    if ( v25[0] )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    if ( (_BYTE)v9 != KeGetCurrentIrql() )
    {
      v14 = KeGetCurrentIrql();
      WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v9, v14);
    }
    if ( v10 )
    {
      v13 = *((int *)v10 + 12);
      if ( (_DWORD)v13 != v3 )
      {
        WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v10 + 12), v3, 0LL);
      }
    }
    _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)this + 2) + 4612LL));
  }
  v15 = (_QWORD *)WdLogNewEntry5_WdTrace(v13);
  v15[3] = (int)v12;
  v15[4] = a2->VidPnSourceId;
  v15[5] = a2->PrimarySegment;
  v15[6] = a2->PrimaryAddress.QuadPart;
  v15[7] = a2->hAllocation;
  if ( v12 != -1073741811 && v12 != -1073741801 )
  {
    if ( v12 )
    {
      WdLogSingleEntry1(2LL, (int)v12);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v17,
            v16,
            v18,
            0LL,
            0,
            -1,
            L"Driver returned an invalid NTSTATUS code: 0x%I64x",
            v12,
            0,
            0,
            0,
            0);
        }
      }
    }
  }
  if ( v6 )
  {
    DXGADAPTER::ReleaseDdiSync(*((DXGADAPTER **)this + 2));
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v22);
  }
  return v12;
}
