/*
 * XREFs of DxgkDestroyAllocation
 * Callers:
 *     <none>
 * Callees:
 *     ?DxgkDestroyAllocationHelper@@YAJPEAVDXGPROCESS@@IIPEBIIU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkDestroyAllocation(ULONG64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r10
  unsigned int v7; // ebx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v11; // [rsp+50h] [rbp-98h] BYREF
  __int64 v12; // [rsp+58h] [rbp-90h]
  char v13; // [rsp+60h] [rbp-88h]
  unsigned int *v14[2]; // [rsp+68h] [rbp-80h]
  unsigned int v15[2]; // [rsp+78h] [rbp-70h]
  _QWORD v16[10]; // [rsp+80h] [rbp-68h] BYREF

  memset(v16, 0, 0x48uLL);
  EtwActivityIdControl(3u, (LPGUID)&v16[1]);
  v16[8] = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  LODWORD(v16[3]) = 51;
  LOBYTE(v16[6]) = -1;
  v11 = -1;
  v12 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v13 = 1;
    v11 = 2006;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2006);
    }
  }
  else
  {
    v13 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v11, 2006);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    if ( a1 >= MmUserProbeAddress )
    {
      a1 = MmUserProbeAddress;
    }
    *(_OWORD *)v14 = *(_OWORD *)a1;
    *(_QWORD *)v15 = *(_QWORD *)(a1 + 16);
    v7 = DxgkDestroyAllocationHelper(
           Current,
           (unsigned int)v14[0],
           HIDWORD(v14[0]),
           v14[1],
           v15[0],
           0,
           (struct _DXGK_DISPLAY_SCENARIO_CONTEXT *)v16,
           1);
  }
  else
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v11);
  if ( v13 )
  {
    LOBYTE(v8) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v11);
    }
  }
  return v7;
}
