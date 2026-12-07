/*
 * XREFs of ?CitpSetViewEngagementInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 * Callers:
 *     CitSetInfo
 * Callees:
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 */

__int64 __fastcall CitpSetViewEngagementInfo(union _CIT_SI_INFOFLAGS *a1, __int128 **a2)
{
  struct _CIT_IMPACT_CONTEXT *v2; // rdi
  __int64 v3; // rcx
  int v4; // ebx
  __int64 ProcessWin32Process; // rax
  __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  struct _CIT_INTERACTION_SUMMARY *v8; // rax
  __int128 v10; // [rsp+28h] [rbp-20h]
  PEPROCESS Process; // [rsp+50h] [rbp+8h] BYREF

  Process = a1;
  v2 = xmmword_1C028BD20;
  if ( ((unsigned __int8)*a2 & 3) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v10 = **a2;
  Process = 0LL;
  if ( PsLookupProcessByProcessId((HANDLE)SDWORD2(v10), &Process) >= 0 )
  {
    v4 = *(_DWORD *)SGDGetUserSessionState(v3);
    if ( (unsigned int)PsGetProcessSessionId((__int64)Process) == v4 )
    {
      ProcessWin32Process = PsGetProcessWin32Process((__int64)Process);
      v7 = ProcessWin32Process;
      if ( ProcessWin32Process )
      {
        v6 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
        v7 = v6 & ProcessWin32Process;
      }
      if ( v7 && CitpProcessEnsureContext((struct tagPROCESSINFO *)v7, (const char *)v6) )
      {
        v8 = CitpInteractionSummaryEnsure(v2, *(struct _CIT_PROCESS ****)(v7 + 944), 1);
        if ( v8 )
        {
          *((_QWORD *)v8 + 2) |= v10;
        }
        **(_QWORD **)(v7 + 944) = v10;
      }
    }
    ObfDereferenceObject(Process);
  }
  return 0LL;
}
