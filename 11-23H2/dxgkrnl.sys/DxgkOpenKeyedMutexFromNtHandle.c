/*
 * XREFs of DxgkOpenKeyedMutexFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?OpenKeyedMutexFromNtHandle@DXGGLOBAL@@QEAAJPEAXPEAPEAVDXGKEYEDMUTEX@@PEAI0I@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkOpenKeyedMutexFromNtHandle(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  _OWORD *v10; // rax
  DXGGLOBAL *v11; // rcx
  ULONG64 v12; // rdx
  int v13; // r14d
  _DWORD *v14; // r8
  unsigned __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // [rsp+50h] [rbp-68h] BYREF
  __int64 v22; // [rsp+58h] [rbp-60h]
  char v23; // [rsp+60h] [rbp-58h]
  void *v24[2]; // [rsp+68h] [rbp-50h]
  void *v25[2]; // [rsp+78h] [rbp-40h]
  unsigned int v26; // [rsp+C8h] [rbp+10h] BYREF
  struct DXGKEYEDMUTEX *v27; // [rsp+D0h] [rbp+18h] BYREF
  struct DXGPROCESS *v28; // [rsp+D8h] [rbp+20h]

  v21 = -1;
  v22 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v23 = 1;
    v21 = 2159;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2159);
    }
  }
  else
  {
    v23 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v21, 2159);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  v28 = Current;
  if ( Current )
  {
    v10 = (_OWORD *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v10 = (_OWORD *)MmUserProbeAddress;
    }
    *(_OWORD *)v24 = *v10;
    *(_OWORD *)v25 = v10[1];
    v27 = 0LL;
    v26 = 0;
    DXGGLOBAL::GetGlobal();
    v13 = DXGGLOBAL::OpenKeyedMutexFromNtHandle(v11, v24[0], &v27, &v26, (char *)v25[0], (unsigned int)v25[1]);
    if ( v13 >= 0 )
    {
      v14 = (_DWORD *)(a1 + 8);
      v12 = MmUserProbeAddress;
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v14 = (_DWORD *)MmUserProbeAddress;
      }
      *v14 = v26;
    }
    if ( v13 < 0 )
    {
      if ( v26 )
      {
        DXGKEYEDMUTEX::DestroyHandle(v26, v12);
      }
    }
    else
    {
      v15 = v26;
      DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)Current + 31);
      v16 = ((unsigned int)v15 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v16 < *((_DWORD *)Current + 74) )
      {
        v17 = *((_QWORD *)Current + 35);
        if ( (((unsigned int)v15 >> 25) & 0x60) == (*(_BYTE *)(v17 + 16 * v16 + 8) & 0x60)
          && (*(_DWORD *)(v17 + 16 * v16 + 8) & 0x1F) != 0 )
        {
          v18 = 2 * ((v15 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v17 + 8 * v18 + 8) & 0x2000) == 0 )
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
          *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v18 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v19, &EventProfilerExit, v20, v21);
    }
    return (unsigned int)v13;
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v21);
    if ( v23 )
    {
      LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v21);
      }
    }
    return 3221225485LL;
  }
}
