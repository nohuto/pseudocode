/*
 * XREFs of DxgkOpenProtectedSessionFromNtHandle
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyProtectedSession@DXGPROTECTEDSESSION@@SAJPEAV1@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Open@DXGPROTECTEDSESSION@@QEAAJPEAI@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkOpenProtectedSessionFromNtHandle(ULONG64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // r8
  bool v10; // sf
  _OWORD *v12; // rax
  NTSTATUS v13; // eax
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // r8
  bool v17; // sf
  DXGPROTECTEDSESSION **v18; // rsi
  int v19; // eax
  unsigned int v20; // edi
  _DWORD *v21; // rdx
  struct DXGPROCESS *v22; // r15
  unsigned __int64 *v23; // rsi
  __int64 v24; // rax
  __int64 v25; // rdx
  unsigned __int64 v26; // rdi
  __int64 v27; // rcx
  __int64 v28; // r8
  HANDLE Handle[2]; // [rsp+50h] [rbp-58h] BYREF
  int v30; // [rsp+60h] [rbp-48h] BYREF
  __int64 v31; // [rsp+68h] [rbp-40h]
  char v32; // [rsp+70h] [rbp-38h]
  PVOID Object; // [rsp+B8h] [rbp+10h] BYREF
  _OBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+C0h] [rbp+18h] BYREF
  struct DXGPROCESS *Current; // [rsp+C8h] [rbp+20h]

  v30 = -1;
  v31 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v32 = 1;
    v30 = 2152;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2152);
    }
  }
  else
  {
    v32 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v30, 2152);
  HandleInformation = 0LL;
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode(v4) != 1 )
  {
    WdLogSingleEntry1(1LL, 727LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      727LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  Current = DXGPROCESS::GetCurrent(v6, v5);
  if ( !Current )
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      LOBYTE(v8) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_10;
    }
    return v7;
  }
  v12 = (_OWORD *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v12 = (_OWORD *)MmUserProbeAddress;
  }
  *(_OWORD *)Handle = *v12;
  LODWORD(Handle[1]) = 0;
  Object = 0LL;
  v13 = ObReferenceObjectByHandle(
          Handle[0],
          0x20000u,
          g_pDxgkSharedProtectedSessionObjectType,
          1,
          &Object,
          &HandleInformation);
  v7 = v13;
  LODWORD(v14) = -1073741788;
  if ( v13 == STATUS_OBJECT_TYPE_MISMATCH )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[0], -1073741788LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( !v32 )
    {
      return (unsigned int)v14;
    }
    LOBYTE(v15) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
    v17 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_18:
    if ( v17 )
    {
      McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v30);
    }
    return (unsigned int)v14;
  }
  if ( v13 < 0 )
  {
    WdLogSingleEntry2(3LL, (__int64)Handle[0], v13);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( v32 )
    {
      v10 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_10:
      if ( v10 )
      {
        McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerExit, v9, v30);
      }
    }
    return v7;
  }
  v18 = (DXGPROTECTEDSESSION **)Object;
  if ( !*(_QWORD *)Object )
  {
    WdLogSingleEntry1(1LL, 789LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"pSharedProtectedSessionObject->pProtectedSession",
      789LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v19 = DXGPROTECTEDSESSION::Open(*v18, (unsigned int *)&Handle[1]);
  v14 = v19;
  v20 = (unsigned int)Handle[1];
  if ( v19 < 0 )
  {
    if ( LODWORD(Handle[1]) )
    {
      WdLogSingleEntry1(1LL, 797LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"NULL == KMOpenProtectedSessionFromNtHandle.hHandle",
        797LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    WdLogSingleEntry2(3LL, (__int64)Handle[0], v14);
    if ( v20 )
    {
      DXGPROTECTEDSESSION::DestroyProtectedSession(*v18, v20);
    }
    ObfDereferenceObject(v18);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
    if ( !v32 )
    {
      return (unsigned int)v14;
    }
    v17 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
    goto LABEL_18;
  }
  if ( !LODWORD(Handle[1]) )
  {
    WdLogSingleEntry1(1LL, 804LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"KMOpenProtectedSessionFromNtHandle.hHandle",
      804LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v21 = (_DWORD *)(a1 + 8);
  if ( a1 + 8 >= MmUserProbeAddress )
  {
    v21 = (_DWORD *)MmUserProbeAddress;
  }
  *v21 = v20;
  ObfDereferenceObject(v18);
  v22 = Current;
  v23 = (unsigned __int64 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)Current + 31);
  v24 = (v20 >> 6) & 0xFFFFFF;
  if ( (unsigned int)v24 < *((_DWORD *)v22 + 74) )
  {
    v25 = *((_QWORD *)v22 + 35);
    if ( ((v20 >> 25) & 0x60) == (*(_BYTE *)(v25 + 16 * v24 + 8) & 0x60)
      && (*(_DWORD *)(v25 + 16 * v24 + 8) & 0x1F) != 0 )
    {
      v26 = 2 * (((unsigned __int64)Handle[1] >> 6) & 0xFFFFFF);
      if ( (*(_DWORD *)(v25 + 16 * (((unsigned __int64)Handle[1] >> 6) & 0xFFFFFF) + 8) & 0x2000) == 0 )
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
      *(_DWORD *)(*((_QWORD *)v22 + 35) + 8 * v26 + 8) &= ~0x2000u;
    }
  }
  v23[1] = 0LL;
  ExReleasePushLockExclusiveEx(v23, 0);
  KeLeaveCriticalRegion();
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v30);
  if ( v32 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v30);
  }
  return 0LL;
}
