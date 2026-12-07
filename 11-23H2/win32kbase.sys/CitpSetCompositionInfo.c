/*
 * XREFs of ?CitpSetCompositionInfo@@YAJPEAT_CIT_SI_INFOFLAGS@@PEAT_CIT_SI_INFO@@@Z
 * Callers:
 *     CitSetInfo
 * Callees:
 *     ?CitpInteractionSummaryEnsure@@YAPEAU_CIT_INTERACTION_SUMMARY@@PEAU_CIT_IMPACT_CONTEXT@@PEAU_CIT_PROCESS@@G@Z
 *     ?CitpLogFailureWorker@@YAXJPEBDI@Z
 *     ?CitpProcessEnsureContext@@YAPEAU_CIT_PROCESS@@PEAUtagPROCESSINFO@@@Z
 *     ?CitpStatIncrement@@YAXPEAGG@Z
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall CitpSetCompositionInfo(union _CIT_SI_INFOFLAGS *a1, union _CIT_SI_INFO *a2, __int64 a3)
{
  struct _CIT_IMPACT_CONTEXT *v5; // r12
  const char *v6; // rdx
  __int64 v7; // r14
  __int64 v8; // r15
  unsigned __int16 i; // di
  __int64 v10; // rcx
  int v11; // ebx
  __int16 v12; // ax
  __int64 ProcessWin32Process; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  struct _CIT_INTERACTION_SUMMARY *v16; // rax
  struct _CIT_INTERACTION_SUMMARY *v17; // r9
  __int128 v19; // [rsp+28h] [rbp-40h]
  __int64 v20; // [rsp+38h] [rbp-30h]
  PEPROCESS Process; // [rsp+80h] [rbp+18h] BYREF

  v5 = xmmword_1C028BD20;
  if ( !UserIsCurrentProcessDwm((__int64)a1, (__int64)a2, a3) )
  {
    return 3221225506LL;
  }
  v7 = *(_QWORD *)a2;
  v8 = *((unsigned __int16 *)a1 + 1);
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned __int16)v8 )
    {
      return 0LL;
    }
    if ( (unsigned __int64)(24 * v8 - 1) > 0xFFFE )
    {
      break;
    }
    if ( (v7 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v19 = *(_OWORD *)(v7 + 24LL * i);
    v20 = *(_QWORD *)(v7 + 24LL * i + 16);
    if ( (_QWORD)v19 )
    {
      Process = 0LL;
      if ( PsLookupProcessByProcessId((HANDLE)(int)v20, &Process) >= 0 )
      {
        if ( PsGetProcessSequenceNumber((__int64)Process) == *((_QWORD *)&v19 + 1) )
        {
          v11 = *(_DWORD *)SGDGetUserSessionState(v10);
          if ( (unsigned int)PsGetProcessSessionId((__int64)Process) == v11 )
          {
            v12 = -1;
            if ( HIDWORD(v20) <= 0xFFFF )
            {
              v12 = WORD2(v20);
            }
            WORD3(v19) = v12;
            PsUpdateComponentPower((__int64)Process, 7LL, v19);
            ProcessWin32Process = PsGetProcessWin32Process((__int64)Process);
            v15 = ProcessWin32Process;
            if ( ProcessWin32Process )
            {
              v14 = -(__int64)(*(_QWORD *)ProcessWin32Process != 0LL);
              v15 = v14 & ProcessWin32Process;
            }
            if ( v15 )
            {
              if ( CitpProcessEnsureContext((struct tagPROCESSINFO *)v15, (const char *)v14) )
              {
                v16 = CitpInteractionSummaryEnsure(v5, *(struct _CIT_PROCESS ****)(v15 + 944), 4);
                v17 = v16;
                if ( v16 )
                {
                  if ( (_WORD)v19 )
                  {
                    CitpStatIncrement((unsigned __int16 *)v16 + 54, 1);
                  }
                  if ( WORD1(v19) )
                  {
                    CitpStatIncrement((unsigned __int16 *)v17 + 55, 1);
                  }
                  if ( WORD2(v19) )
                  {
                    CitpStatIncrement((unsigned __int16 *)v17 + 56, 1);
                  }
                }
              }
            }
          }
        }
        ObfDereferenceObject(Process);
      }
    }
  }
  CitpLogFailureWorker(3221225473LL, v6);
  return 3221225473LL;
}
