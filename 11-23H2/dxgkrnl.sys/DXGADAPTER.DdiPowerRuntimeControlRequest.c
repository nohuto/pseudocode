/*
 * XREFs of ?DdiPowerRuntimeControlRequest@DXGADAPTER@@QEAAJPEBU_GUID@@PEAX_K12PEA_K@Z
 * Callers:
 *     ?DxgkPowerRuntimeControlCallback@@YAJPEAXPEBU_GUID@@0_K02PEA_K@Z
 *     ?PrepareToRemove@DXGADAPTER@@QEAAXXZ
 *     ?StartRuntimePowerManagement@DXGADAPTER@@QEAAXXZ
 *     ?Stop@DXGADAPTER@@QEAAXEE@Z
 * Callees:
 *     ??0DXGVALIDATIONPROCESSATTACH@@QEAA@PEAVDXGADAPTER@@@Z
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall DXGADAPTER::DdiPowerRuntimeControlRequest(
        DXGADAPTER *this,
        const struct _GUID *a2,
        __int64 a3,
        __int64 a4,
        void *a5,
        unsigned __int64 a6,
        unsigned __int64 *a7)
{
  KIRQL CurrentIrql; // al
  __int64 v12; // r15
  struct DXGTHREAD *v13; // rdi
  struct DXGTHREAD *Current; // rax
  int v15; // r14d
  __int64 v16; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  KIRQL v20; // al
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  int v24; // [rsp+60h] [rbp-71h] BYREF
  __int64 v25; // [rsp+68h] [rbp-69h]
  char v26; // [rsp+70h] [rbp-61h]
  unsigned __int64 *v27; // [rsp+78h] [rbp-59h]
  void *v28; // [rsp+80h] [rbp-51h]
  _BYTE v29[8]; // [rsp+88h] [rbp-49h] BYREF
  _KAPC_STATE ApcState; // [rsp+90h] [rbp-41h] BYREF

  v24 = -1;
  v25 = 0LL;
  v28 = a5;
  v27 = a7;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v26 = 1;
    v24 = 5126;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)this, &EventProfilerEnter, a3, 5126);
    }
  }
  else
  {
    v26 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v24, 5126);
  _InterlockedIncrement((volatile signed __int32 *)this + 1153);
  CurrentIrql = KeGetCurrentIrql();
  v12 = CurrentIrql;
  v13 = 0LL;
  if ( CurrentIrql < 2u && (Current = DXGTHREAD::GetCurrent(), (v13 = Current) != 0LL) )
  {
    v15 = *((_DWORD *)Current + 12);
  }
  else
  {
    v15 = 0;
  }
  DXGVALIDATIONPROCESSATTACH::DXGVALIDATIONPROCESSATTACH((DXGVALIDATIONPROCESSATTACH *)v29, this);
  v16 = (*((int (__fastcall **)(_QWORD, const struct _GUID *, __int64, __int64, void *, unsigned __int64, unsigned __int64 *))this
         + 105))(
          *((_QWORD *)this + 35),
          a2,
          a3,
          a4,
          v28,
          a6,
          v27);
  if ( v29[0] )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v12 != KeGetCurrentIrql() )
  {
    v20 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, (__int64)this, v12, v20);
  }
  if ( v13 && *((_DWORD *)v13 + 12) != v15 )
  {
    WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v13 + 12), v15, 0LL);
  }
  _InterlockedDecrement((volatile signed __int32 *)this + 1153);
  if ( (_DWORD)v16 != -1073741811 )
  {
    if ( (_DWORD)v16 )
    {
      WdLogSingleEntry1(2LL, v16);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v22,
            v21,
            v23,
            0LL,
            0,
            -1,
            L"Driver returned an invalid NTSTATUS code: 0x%I64x",
            v16,
            0,
            0,
            0,
            0);
        }
      }
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v24);
  if ( v26 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v24);
  }
  return (unsigned int)v16;
}
