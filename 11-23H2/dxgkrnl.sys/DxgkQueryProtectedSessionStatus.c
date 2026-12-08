/*
 * XREFs of DxgkQueryProtectedSessionStatus
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGPROTECTEDSESSIONMUTEX@@QEAA@PEAVDXGGLOBAL@@_N@Z
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkQueryProtectedSessionStatus(ULONG64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx
  struct DXGPROCESS *Current; // r15
  __int64 v7; // rcx
  __int64 v8; // r8
  bool v9; // sf
  __int64 *v10; // rbx
  struct DXGGLOBAL *Global; // rax
  unsigned int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // ecx
  int v15; // ecx
  __int64 v16; // rbx
  int v18; // ebx
  _DWORD *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  _BYTE v22[16]; // [rsp+50h] [rbp-48h] BYREF
  int v23; // [rsp+60h] [rbp-38h] BYREF
  __int64 v24; // [rsp+68h] [rbp-30h]
  char v25; // [rsp+70h] [rbp-28h]
  __int64 v26; // [rsp+A8h] [rbp+10h]

  if ( (unsigned __int8)PsGetCurrentThreadPreviousMode(a1) != 1 )
  {
    WdLogSingleEntry1(1LL, 459LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"PsGetCurrentThreadPreviousMode() == UserMode",
      459LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v23 = -1;
  v24 = 0LL;
  if ( (qword_1C013F870 & 2) != 0 )
  {
    v25 = 1;
    v23 = 2150;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v2, &EventProfilerEnter, v3, 2150);
    }
  }
  else
  {
    v25 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v23, 2150);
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
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
      goto LABEL_22;
    }
    return 3221225485LL;
  }
  v10 = (__int64 *)a1;
  if ( a1 >= MmUserProbeAddress )
  {
    v10 = (__int64 *)MmUserProbeAddress;
  }
  v26 = *v10;
  Global = DXGGLOBAL::GetGlobal();
  DXGPROTECTEDSESSIONMUTEX::DXGPROTECTEDSESSIONMUTEX((DXGPROTECTEDSESSIONMUTEX *)v22, Global);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v12 = ((unsigned int)v26 >> 6) & 0xFFFFFF;
  if ( v12 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_18;
  }
  v13 = *((_QWORD *)Current + 35);
  v14 = *(_DWORD *)(v13 + 16LL * v12 + 8);
  if ( (unsigned int)v26 >> 30 != ((v14 >> 5) & 3) )
  {
    goto LABEL_18;
  }
  if ( (v14 & 0x2000) != 0 )
  {
    goto LABEL_18;
  }
  v15 = v14 & 0x1F;
  if ( !v15 )
  {
    goto LABEL_18;
  }
  if ( v15 != 14 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
LABEL_18:
    v16 = 0LL;
    goto LABEL_19;
  }
  v16 = *(_QWORD *)(v13 + 16LL * v12);
LABEL_19:
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx((PULONG_PTR)Current + 31, 0);
  KeLeaveCriticalRegion();
  if ( !v16 )
  {
    WdLogSingleEntry2(3LL, (unsigned int)v26, -1073741811LL);
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
    if ( v25 )
    {
      LOBYTE(v7) = BYTE1(Microsoft_Windows_DxgKrnlEnableBits);
      v9 = (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0;
LABEL_22:
      if ( v9 )
      {
        McTemplateK0q_EtwWriteTransfer(v7, &EventProfilerExit, v8, v23);
      }
    }
    return 3221225485LL;
  }
  v18 = *(_DWORD *)(v16 + 148);
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v22);
  v19 = (_DWORD *)(a1 + 4);
  if ( a1 + 4 >= MmUserProbeAddress )
  {
    v19 = (_DWORD *)MmUserProbeAddress;
  }
  *v19 = v18;
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v23);
  if ( v25 && (Microsoft_Windows_DxgKrnlEnableBits & 0x8000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v23);
  }
  return 0LL;
}
