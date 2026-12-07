/*
 * XREFs of DxgkReleaseKeyedMutex2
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

__int64 __fastcall DxgkReleaseKeyedMutex2(__int64 a1, __int64 a2, __int64 a3)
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
  size_t Size; // [rsp+28h] [rbp-80h]
  int v18; // [rsp+50h] [rbp-58h] BYREF
  __int64 v19; // [rsp+58h] [rbp-50h]
  char v20; // [rsp+60h] [rbp-48h]
  unsigned int v21[4]; // [rsp+68h] [rbp-40h]
  void *Src[2]; // [rsp+78h] [rbp-30h]
  size_t v23; // [rsp+88h] [rbp-20h]
  struct DXGKEYEDMUTEX *v24; // [rsp+B8h] [rbp+10h] BYREF
  DXGKEYEDMUTEX *v25; // [rsp+C0h] [rbp+18h] BYREF

  v3 = a1;
  v18 = -1;
  v19 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2069;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2069);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v18, 2069);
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
  *(_OWORD *)Src = *(_OWORD *)(v3 + 16);
  v23 = *(_QWORD *)(v3 + 32);
  v24 = 0LL;
  v10 = v21[0];
  DXGKEYEDMUTEXBYHANDLE::DXGKEYEDMUTEXBYHANDLE((DXGKEYEDMUTEXBYHANDLE *)&v25, v21[0], Current, &v24);
  v11 = v24;
  if ( !v24 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)v10, -1073741811LL);
    if ( v25 )
    {
      DXGKEYEDMUTEX::ReleaseReference(v25);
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
  LODWORD(Size) = v23;
  v13 = DXGKEYEDMUTEX::ReleaseSync(
          (void **)v24,
          v10,
          *(unsigned __int64 *)&v21[2],
          (unsigned __int64)Src[0],
          (char *)Src[1],
          Size,
          1);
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
  if ( v25 )
  {
    DXGKEYEDMUTEX::ReleaseReference(v25);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
  if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v18);
  }
  return (unsigned int)v14;
}
