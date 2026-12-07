/*
 * XREFs of DxgkCreateKeyedMutex2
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

__int64 __fastcall DxgkCreateKeyedMutex2(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // rsi
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  _OWORD *v10; // rax
  unsigned int Value; // r14d
  DXGGLOBAL *Global; // rax
  __int64 v14; // rdx
  int v15; // r14d
  _DWORD *v16; // r8
  DXGKEYEDMUTEX *v17; // r9
  int v18; // r8d
  _DWORD *v19; // rdx
  unsigned __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // r8
  __int64 v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // r8
  int v26; // [rsp+58h] [rbp-60h] BYREF
  __int64 v27; // [rsp+60h] [rbp-58h]
  char v28; // [rsp+68h] [rbp-50h]
  unsigned __int64 v29[2]; // [rsp+70h] [rbp-48h]
  struct _D3DKMT_CREATEKEYEDMUTEX2_FLAGS v30[4]; // [rsp+80h] [rbp-38h]
  unsigned int v31; // [rsp+C8h] [rbp+10h] BYREF
  int v32; // [rsp+D0h] [rbp+18h]
  DXGKEYEDMUTEX *v33; // [rsp+D8h] [rbp+20h] BYREF

  v26 = -1;
  v27 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v28 = 1;
    v26 = 2066;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2066);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v26, 2066);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( v28 )
    {
      v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_13;
    }
    return 3221225485LL;
  }
  v10 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v10 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)v29 = *v10;
  *(_OWORD *)&v30[0].0 = v10[1];
  Value = v30[2].Value;
  if ( v30[3].Value >= 2 )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
    if ( v28 )
    {
      LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_13:
      if ( v9 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v26);
      }
    }
    return 3221225485LL;
  }
  v31 = 0;
  v33 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  v15 = DXGGLOBAL::CreateAndOpenKeyedMutex(Global, v29[0], &v33, &v31, *(char **)&v30[0].0, Value, v30[3]);
  if ( v15 >= 0 )
  {
    v16 = (_DWORD *)(a1 + 12);
    if ( a1 + 12 >= MmUserProbeAddress )
    {
      v16 = (_DWORD *)MmUserProbeAddress;
    }
    *v16 = v31;
    v17 = v33;
    v18 = *((_DWORD *)v33 + 8);
    v32 = v18;
    v19 = (_DWORD *)(a1 + 8);
    if ( a1 + 8 >= MmUserProbeAddress )
    {
      v19 = (_DWORD *)MmUserProbeAddress;
    }
    *v19 = v18;
    DXGKEYEDMUTEX::ReleaseReference(v17);
  }
  if ( v15 < 0 )
  {
    if ( v31 )
    {
      DXGKEYEDMUTEX::DestroyHandle(v31, v14);
    }
  }
  else
  {
    v20 = v31;
    DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)Current + 31);
    v21 = ((unsigned int)v20 >> 6) & 0xFFFFFF;
    if ( (unsigned int)v21 < *((_DWORD *)Current + 74) )
    {
      v22 = *((_QWORD *)Current + 35);
      if ( (((unsigned int)v20 >> 25) & 0x60) == (*(_BYTE *)(v22 + 16 * v21 + 8) & 0x60)
        && (*(_DWORD *)(v22 + 16 * v21 + 8) & 0x1F) != 0 )
      {
        v23 = 2 * ((v20 >> 6) & 0xFFFFFF);
        if ( (*(_DWORD *)(v22 + 8 * v23 + 8) & 0x2000) == 0 )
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
        *(_DWORD *)(*((_QWORD *)Current + 35) + 8 * v23 + 8) &= ~0x2000u;
      }
    }
    *((_QWORD *)Current + 32) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)Current + 31, 0);
    KeLeaveCriticalRegion();
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerExit, v25, v26);
  }
  return (unsigned int)v15;
}
