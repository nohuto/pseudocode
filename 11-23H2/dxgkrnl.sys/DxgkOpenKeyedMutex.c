/*
 * XREFs of DxgkOpenKeyedMutex
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenKeyedMutex@DXGGLOBAL@@QEAAJIPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkOpenKeyedMutex(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 *v10; // rbx
  __int64 v11; // rbx
  DXGGLOBAL *v12; // rcx
  ULONG64 v13; // rdx
  int v14; // r14d
  _DWORD *v15; // r8
  unsigned __int64 v16; // rbx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // [rsp+50h] [rbp-48h] BYREF
  __int64 v23; // [rsp+58h] [rbp-40h]
  char v24; // [rsp+60h] [rbp-38h]
  unsigned int v25; // [rsp+A8h] [rbp+10h] BYREF
  struct DXGKEYEDMUTEX *v26; // [rsp+B0h] [rbp+18h] BYREF
  struct DXGPROCESS *v27; // [rsp+B8h] [rbp+20h]

  v22 = -1;
  v23 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2052;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2052);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v22, 2052);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v27 = Current;
  if ( Current )
  {
    v10 = (__int64 *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v10 = (__int64 *)MmUserProbeAddress;
    }
    v11 = *v10;
    v26 = 0LL;
    v25 = 0;
    DXGGLOBAL::GetGlobal();
    v14 = DXGGLOBAL::OpenKeyedMutex(v12, v11, &v26, &v25, 0LL, 0);
    if ( v14 >= 0 )
    {
      v15 = (_DWORD *)(a1 + 4);
      v13 = MmUserProbeAddress;
      if ( a1 + 4 >= MmUserProbeAddress )
      {
        v15 = (_DWORD *)MmUserProbeAddress;
      }
      *v15 = v25;
    }
    if ( v14 < 0 )
    {
      if ( v25 )
      {
        DXGKEYEDMUTEX::DestroyHandle(v25, v13);
      }
    }
    else
    {
      v16 = v25;
      DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)Current + 31);
      v17 = ((unsigned int)v16 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v17 < *((_DWORD *)Current + 74) )
      {
        v18 = *((_QWORD *)Current + 35);
        if ( (((unsigned int)v16 >> 25) & 0x60) == (*(_BYTE *)(v18 + 16 * v17 + 8) & 0x60)
          && (*(_DWORD *)(v18 + 16 * v17 + 8) & 0x1F) != 0 )
        {
          v19 = 2 * ((v16 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v18 + 8 * v19 + 8) & 0x2000) == 0 )
          {
            WdLogSingleEntry1(1LL, 222LL);
            DxgkLogInternalTriageEvent(
              0LL,
              262146LL,
              0xFFFFFFFFLL,
              L"m_pEntryTable[GetIndex(hObject)].Destroyed",
              222LL,
              0LL,
              0LL,
              0LL,
              0LL);
          }
          *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v19 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v22);
    }
    return (unsigned int)v14;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 )
    {
      LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v22);
      }
    }
    return 3221225485LL;
  }
}
