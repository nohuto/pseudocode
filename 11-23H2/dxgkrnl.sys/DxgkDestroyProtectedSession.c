/*
 * XREFs of DxgkDestroyProtectedSession
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROTECTEDSESSIONMUTEX@@QEAA@PEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?DestroyProtectedSession@DXGPROTECTEDSESSION@@SAJPEAV1@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkDestroyProtectedSession(unsigned int *a1)
{
  unsigned int *v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r14
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  unsigned int v10; // ebx
  struct DXGGLOBAL *Global; // rax
  unsigned int v12; // eax
  __int64 v13; // r8
  int v14; // ecx
  struct DXGPROTECTEDSESSION *v15; // rbx
  __int64 v17; // rcx
  __int64 v18; // r8
  _BYTE v19[16]; // [rsp+50h] [rbp-48h] BYREF
  int v20; // [rsp+60h] [rbp-38h] BYREF
  __int64 v21; // [rsp+68h] [rbp-30h]
  char v22; // [rsp+70h] [rbp-28h]
  unsigned int v23; // [rsp+A8h] [rbp+10h]

  v1 = a1;
  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode(a1) != 1 )
  {
    WdLogSingleEntry1(1LL, 399LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      399LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v20 = -1;
  v21 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v22 = 1;
    v20 = 2149;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2149);
    }
  }
  else
  {
    v22 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v20, 2149);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 )
    {
      v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_22;
    }
    return 3221225485LL;
  }
  if ( (unsigned __int64)v1 >= MmUserProbeAddress )
  {
    v1 = (unsigned int *)MmUserProbeAddress;
  }
  v10 = *v1;
  v23 = v10;
  Global = DXGGLOBAL::GetGlobal();
  DXGPROTECTEDSESSIONMUTEX::DXGPROTECTEDSESSIONMUTEX((DXGPROTECTEDSESSIONMUTEX *)v19, Global);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v12 = (v10 >> 6) & 0xFFFFFF;
  if ( v12 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_18;
  }
  v13 = *((_QWORD *)Current + 35);
  if ( ((v10 >> 25) & 0x60) != (*(_BYTE *)(v13 + 16LL * v12 + 8) & 0x60) )
  {
    goto LABEL_18;
  }
  if ( (*(_DWORD *)(v13 + 16LL * v12 + 8) & 0x2000) != 0 )
  {
    goto LABEL_18;
  }
  v14 = *(_DWORD *)(v13 + 16LL * v12 + 8) & 0x1F;
  if ( !v14 )
  {
    goto LABEL_18;
  }
  if ( v14 != 14 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_18:
    v15 = 0LL;
    goto LABEL_19;
  }
  v15 = *(struct DXGPROTECTEDSESSION **)(v13 + 16LL * v12);
LABEL_19:
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v15 )
  {
    WdLogSingleEntry2(3LL, v23, -1073741811LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 )
    {
      LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_22:
      if ( v9 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v20);
      }
    }
    return 3221225485LL;
  }
  DXGPROTECTEDSESSION::DestroyProtectedSession(v15, v23);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v19);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
  if ( v22 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v20);
  }
  return 0LL;
}
