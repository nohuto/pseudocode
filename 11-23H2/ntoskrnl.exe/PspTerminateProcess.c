/*
 * XREFs of PspTerminateProcess
 * Callers:
 *     NtTerminateProcess
 *     PspTerminatePicoProcess
 *     PsTerminateProcess
 * Callees:
 *     _guard_dispatch_icall
 *     EtwTraceProcessTerminate
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeForceResumeProcess
 *     KeSetProcessSchedulingGroup
 *     PspRundownSingleProcess
 *     PspTerminateAllThreads
 */

__int64 __fastcall PspTerminateProcess(ULONG_PTR BugCheckParameter1, ULONG_PTR a2, unsigned int a3, unsigned int a4)
{
  signed __int32 v9; // esi
  unsigned int v10; // edi
  unsigned int v11; // eax
  unsigned int v12; // edi

  _m_prefetchw((const void *)(BugCheckParameter1 + 1124));
  v9 = _InterlockedOr((volatile signed __int32 *)(BugCheckParameter1 + 1124), 8u);
  if ( (v9 & 8) != 0 )
  {
    v10 = a4 | 2;
  }
  else
  {
    if ( (PerfGlobalGroupMask[0] & 1) != 0 )
    {
      EtwTraceProcessTerminate(BugCheckParameter1);
    }
    KeSetProcessSchedulingGroup(BugCheckParameter1, 0LL);
    v10 = a4 | 4;
    if ( (v9 & 0x40000000) == 0 )
    {
      v10 = a4;
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(BugCheckParameter1 + 1080), 0);
    if ( *(_DWORD *)(BugCheckParameter1 + 1520) && (a3 != -1073741749 || *(_DWORD *)(BugCheckParameter1 + 2004) == 259) )
    {
      *(_DWORD *)(BugCheckParameter1 + 2004) = a3;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter1 + 1080), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((_EX_RUNDOWN_REF *)(BugCheckParameter1 + 1080));
    }
    KeAbPostRelease(BugCheckParameter1 + 1080);
  }
  if ( (*(_DWORD *)(BugCheckParameter1 + 1120) & 0x400) == 0 )
  {
    v11 = PspTerminateAllThreads(BugCheckParameter1, (struct _KTHREAD *)a2, a3, v10);
LABEL_14:
    v12 = v11;
    goto LABEL_15;
  }
  if ( *((_QWORD *)&xmmword_140C381C0 + 1) && (v10 & 8) == 0 )
  {
    v11 = (*((__int64 (__fastcall **)(ULONG_PTR, _QWORD))&xmmword_140C381C0 + 1))(BugCheckParameter1, a3);
    goto LABEL_14;
  }
  v12 = 290;
  PspRundownSingleProcess(BugCheckParameter1, 0);
LABEL_15:
  if ( (v9 & 8) == 0 )
  {
    KeForceResumeProcess(BugCheckParameter1);
  }
  return v12;
}
