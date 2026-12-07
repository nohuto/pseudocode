/*
 * XREFs of NtDxgkCreateTrackedWorkload
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall NtDxgkCreateTrackedWorkload(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // rsi
  const wchar_t *v7; // r9
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  int v12; // [rsp+50h] [rbp-88h] BYREF
  __int64 v13; // [rsp+58h] [rbp-80h]
  char v14; // [rsp+60h] [rbp-78h]
  PVOID P; // [rsp+70h] [rbp-68h]
  char v16; // [rsp+78h] [rbp-60h] BYREF
  int v17; // [rsp+B8h] [rbp-20h]

  v12 = -1;
  v13 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v14 = 1;
    v12 = 2206;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2206);
    }
  }
  else
  {
    v14 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v12, 2206);
  P = 0LL;
  v17 = 0;
  if ( DXGPROCESS::GetCurrent(v4, v3) )
  {
    v8 = -1073741637LL;
    v5 = -1073741637;
    v6 = 146LL;
    WdLogSingleEntry2(2LL, -1073741637LL, 146LL);
    v7 = L"Tracked workload not supported, returning 0x%I64x";
  }
  else
  {
    v5 = -1073741811;
    v6 = 139LL;
    WdLogSingleEntry2(2LL, -1073741811LL, 139LL);
    v7 = L"Invalid process context, returning 0x%I64x";
    v8 = -1073741811LL;
  }
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, v8, v6, 0LL, 0LL, 0LL);
  if ( P != &v16 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v17 = 0;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v12);
  if ( v14 )
  {
    LOBYTE(v9) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v12);
    }
  }
  return v5;
}
