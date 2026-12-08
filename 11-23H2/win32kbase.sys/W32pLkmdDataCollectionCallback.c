/*
 * XREFs of W32pLkmdDataCollectionCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddWin32TriageDataToDump@@YAJPEAUtagWIN32_TRIAGE_DATA@@@Z
 *     EtwTraceAcquiredSharedUserCrit
 *     IsEtwUserCritEnabled
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall W32pLkmdDataCollectionCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  LARGE_INTEGER *CurrentThreadWin32Thread; // rbx
  __int64 v13; // rax
  _QWORD *ProcessWin32Process; // rax
  __int64 v15; // rcx
  int v16; // ebx
  __int128 v18; // [rsp+20h] [rbp-38h] BYREF
  __int128 v19; // [rsp+30h] [rbp-28h]
  __int128 v20; // [rsp+40h] [rbp-18h]

  v18 = 0LL;
  v19 = 0LL;
  v20 = 0LL;
  if ( IsEtwUserCritEnabled() )
  {
    CurrentThreadWin32Thread = (LARGE_INTEGER *)PsGetCurrentThreadWin32Thread(
                                                  v9,
                                                  v8,
                                                  v10,
                                                  v11,
                                                  v18,
                                                  *((_QWORD *)&v18 + 1),
                                                  v19,
                                                  *((_QWORD *)&v19 + 1),
                                                  v20,
                                                  DWORD2(v20));
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread[1] = KeQueryPerformanceCounter(0LL);
    }
  }
  v13 = SGDGetUserSessionState(v9);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v13 + 8));
  EtwTraceAcquiredSharedUserCrit();
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process(a5);
  if ( (!ProcessWin32Process || *ProcessWin32Process) && (*(_QWORD *)&v18 = ProcessWin32Process) != 0LL )
  {
    *((_QWORD *)&v18 + 1) = 0LL;
    LODWORD(v19) = 0;
    *((_QWORD *)&v19 + 1) = a1;
    *(_QWORD *)&v20 = a2;
    *((_QWORD *)&v20 + 1) = a3;
    v16 = _AddWin32TriageDataToDump((struct tagWIN32_TRIAGE_DATA *)&v18);
  }
  else
  {
    v16 = -1073741811;
  }
  if ( v16 >= 0 )
  {
    v16 = 0;
  }
  UserSessionSwitchLeaveCrit(v15);
  return (unsigned int)v16;
}
