/*
 * XREFs of DxgkReleaseKeyedMutex
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGKEYEDMUTEXBYHANDLE@@QEAA@IPEAVDXGPROCESS@@PEAPEAVDXGKEYEDMUTEX@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     ?ReleaseSync@DXGKEYEDMUTEX@@QEAAJI_K0PEAXI_N@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkReleaseKeyedMutex(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r8
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  __int64 v10; // rdi
  struct DXGKEYEDMUTEX *v11; // r14
  int v13; // eax
  __int64 v14; // rsi
  __int64 v15; // rcx
  __int64 v16; // r8
  size_t Size; // [rsp+28h] [rbp-70h]
  int v18; // [rsp+50h] [rbp-48h] BYREF
  __int64 v19; // [rsp+58h] [rbp-40h]
  char v20; // [rsp+60h] [rbp-38h]
  unsigned int v21[4]; // [rsp+68h] [rbp-30h]
  unsigned __int64 v22; // [rsp+78h] [rbp-20h]
  struct DXGKEYEDMUTEX *v23; // [rsp+A8h] [rbp+10h] BYREF
  DXGKEYEDMUTEX *v24; // [rsp+B0h] [rbp+18h] BYREF

  v3 = a1;
  v18 = -1;
  v19 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2055;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2055);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v18, 2055);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( !v20 )
    {
      return 3221225485LL;
    }
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_15:
    if ( v9 )
    {
      McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v18);
    }
    return 3221225485LL;
  }
  if ( v3 >= MmUserProbeAddress )
  {
    v3 = MmUserProbeAddress;
  }
  *(_OWORD *)v21 = *(_OWORD *)v3;
  v22 = *(_QWORD *)(v3 + 16);
  v23 = 0LL;
  v10 = v21[0];
  DXGKEYEDMUTEXBYHANDLE::DXGKEYEDMUTEXBYHANDLE((DXGKEYEDMUTEXBYHANDLE *)&v24, v21[0], Current, &v23);
  v11 = v23;
  if ( !v23 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)v10, -1073741811LL);
    if ( v24 )
    {
      DXGKEYEDMUTEX::ReleaseReference(v24);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( !v20 )
    {
      return 3221225485LL;
    }
    LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_15;
  }
  LODWORD(Size) = 0;
  v13 = DXGKEYEDMUTEX::ReleaseSync((void **)v23, v10, *(unsigned __int64 *)&v21[2], v22, 0LL, Size, 1);
  v14 = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry3(2LL, v10, (__int64)v11, v13);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"hKeyedMutex = 0x%I64x failed to release pKeyedMutex 0x%I64x returning 0x%I64x",
      v10,
      (__int64)v11,
      v14,
      0LL,
      0LL);
  }
  if ( v24 )
  {
    DXGKEYEDMUTEX::ReleaseReference(v24);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v18);
  }
  return (unsigned int)v14;
}
