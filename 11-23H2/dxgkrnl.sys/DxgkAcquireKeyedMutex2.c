/*
 * XREFs of DxgkAcquireKeyedMutex2
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSync@DXGKEYEDMUTEX@@SAJI_KHPEAT_LARGE_INTEGER@@PEA_KPEAXI2_N@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkAcquireKeyedMutex2(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  _OWORD *v9; // rax
  union _LARGE_INTEGER *v10; // r9
  __int64 *v11; // rdx
  int v12; // r14d
  _QWORD *v13; // r8
  __int64 v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17[2]; // [rsp+30h] [rbp-78h]
  int v18; // [rsp+50h] [rbp-58h] BYREF
  __int64 v19; // [rsp+58h] [rbp-50h]
  char v20; // [rsp+60h] [rbp-48h]
  unsigned int v21[4]; // [rsp+68h] [rbp-40h]
  __int128 v22; // [rsp+78h] [rbp-30h] BYREF
  void *v23[2]; // [rsp+88h] [rbp-20h]
  __int64 v24; // [rsp+B8h] [rbp+10h] BYREF

  v18 = -1;
  v19 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v20 = 1;
    v18 = 2068;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2068);
    }
  }
  else
  {
    v20 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v18, 2068);
  if ( DXGPROCESS::GetCurrent(v5, v4) )
  {
    v9 = (_OWORD *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v9 = (_OWORD *)MmUserProbeAddress;
    }
    *(_OWORD *)v21 = *v9;
    v22 = v9[1];
    *(_OWORD *)v23 = v9[2];
    v10 = 0LL;
    v24 = 0LL;
    v11 = (__int64 *)v22;
    if ( (_QWORD)v22 )
    {
      if ( (unsigned __int64)v22 >= MmUserProbeAddress )
      {
        v11 = (__int64 *)MmUserProbeAddress;
      }
      v24 = *v11;
      v10 = (union _LARGE_INTEGER *)&v24;
    }
    v17[0] = (unsigned int)v23[1];
    v12 = DXGKEYEDMUTEX::AcquireSync(
            v21[0],
            *(unsigned __int64 *)&v21[2],
            0,
            v10,
            (DXGKEYEDMUTEX *)((char *)&v22 + 8),
            v23[0],
            *(size_t *)v17,
            0LL,
            1);
    if ( v12 >= 0 )
    {
      v13 = (_QWORD *)(a1 + 24);
      if ( a1 + 24 >= MmUserProbeAddress )
      {
        v13 = (_QWORD *)MmUserProbeAddress;
      }
      *v13 = *((_QWORD *)&v22 + 1);
    }
    if ( v12 < 0 )
    {
      v14 = v21[0];
      WdLogSingleEntry2(2LL, v21[0], v12);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"hDevice 0x%I64x failed to acquire hKeyedMutex 0x%I64x returning 0x%I64x",
        v14,
        v12,
        0LL,
        0LL,
        0LL);
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v18);
    if ( v20 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v18);
    }
    return (unsigned int)v12;
  }
  else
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
    if ( v20 )
    {
      LOBYTE(v6) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v6, &EventProfilerExit, v7, v18);
      }
    }
    return 3221225485LL;
  }
}
