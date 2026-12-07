/*
 * XREFs of DxgkCreateKeyedMutex
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?CreateAndOpenKeyedMutex@DXGGLOBAL@@QEAAJ_KPEAPEAVDXGKEYEDMUTEX@@PEAIPEAXIU_D3DKMT_CREATEKEYEDMUTEX2_FLAGS@@@Z
 *     ?DestroyHandle@DXGKEYEDMUTEX@@SAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?ReleaseReference@DXGKEYEDMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkCreateKeyedMutex(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  _OWORD *v10; // rax
  DXGGLOBAL *Global; // rax
  __int64 v12; // rdx
  int v13; // r14d
  _DWORD *v14; // r8
  DXGKEYEDMUTEX *v15; // r9
  int v16; // r8d
  _DWORD *v17; // rdx
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned __int64 v24[2]; // [rsp+58h] [rbp-50h]
  int v25; // [rsp+68h] [rbp-40h] BYREF
  __int64 v26; // [rsp+70h] [rbp-38h]
  char v27; // [rsp+78h] [rbp-30h]
  unsigned int v28; // [rsp+B8h] [rbp+10h] BYREF
  int v29; // [rsp+C0h] [rbp+18h]
  DXGKEYEDMUTEX *v30; // [rsp+C8h] [rbp+20h] BYREF

  v25 = -1;
  v26 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v27 = 1;
    v25 = 2051;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2051);
    }
  }
  else
  {
    v27 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v25, 2051);
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( Current )
  {
    v10 = (_OWORD *)a1;
    if ( a1 >= MmUserProbeAddress )
    {
      v10 = (_OWORD *)MmUserProbeAddress;
    }
    *(_OWORD *)v24 = *v10;
    v28 = 0;
    v30 = 0LL;
    Global = DXGGLOBAL::GetGlobal();
    v13 = DXGGLOBAL::CreateAndOpenKeyedMutex(Global, v24[0], &v30, &v28, 0LL, 0, 0);
    if ( v13 >= 0 )
    {
      v14 = (_DWORD *)(a1 + 12);
      if ( a1 + 12 >= MmUserProbeAddress )
      {
        v14 = (_DWORD *)MmUserProbeAddress;
      }
      *v14 = v28;
      v15 = v30;
      v16 = *((_DWORD *)v30 + 8);
      v29 = v16;
      v17 = (_DWORD *)(a1 + 8);
      if ( a1 + 8 >= MmUserProbeAddress )
      {
        v17 = (_DWORD *)MmUserProbeAddress;
      }
      *v17 = v16;
      DXGKEYEDMUTEX::ReleaseReference(v15);
    }
    if ( v13 < 0 )
    {
      if ( v28 )
      {
        DXGKEYEDMUTEX::DestroyHandle(v28, v12);
      }
    }
    else
    {
      v18 = v28;
      DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)Current + 31);
      v19 = ((unsigned int)v18 >> 6) & 0xFFFFFF;
      if ( (unsigned int)v19 < *((_DWORD *)Current + 74) )
      {
        v20 = *((_QWORD *)Current + 35);
        if ( (((unsigned int)v18 >> 25) & 0x60) == (*(_BYTE *)(v20 + 16 * v19 + 8) & 0x60)
          && (*(_DWORD *)(v20 + 16 * v19 + 8) & 0x1F) != 0 )
        {
          v21 = 2 * ((v18 >> 6) & 0xFFFFFF);
          if ( (*(_DWORD *)(v20 + 8 * v21 + 8) & 0x2000) == 0 )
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
          *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v21 + 8) &= ~0x2000u;
        }
      }
      *((_QWORD *)Current + 32) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
      KeLeaveCriticalRegion();
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v25);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v25);
    if ( v27 )
    {
      LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v25);
      }
    }
    return 3221225485LL;
  }
}
