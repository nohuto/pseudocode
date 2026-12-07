/*
 * XREFs of NtUserDestroyCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     HMValidateHandle
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserDestroyCursor(__int64 a1, unsigned int a2)
{
  AtomicExecutionCheck *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  _BOOL8 v15; // rbx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  int v23; // ecx
  __int64 CurrentProcessWin32Process; // rax

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v4);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6, v5, v7, v8);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  v10 = HMValidateHandle(a1, 3u);
  v15 = 0LL;
  v16 = v10;
  if ( v10 )
  {
    if ( a2 )
    {
      if ( a2 != 1 )
      {
        v23 = 87;
LABEL_13:
        UserSetLastError(v23);
        goto LABEL_6;
      }
    }
    else if ( PsGetCurrentProcess(v12, v11) != gpepCSRSS )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(gpepCSRSS);
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      if ( *(_QWORD *)(v16 + 24) != CurrentProcessWin32Process )
      {
LABEL_12:
        v23 = 5;
        goto LABEL_13;
      }
    }
    if ( *(_QWORD *)(v16 + 48) == v16 )
    {
      v15 = _DestroyCursor((struct tagCURSOR *)v16, a2);
      goto LABEL_6;
    }
    goto LABEL_12;
  }
LABEL_6:
  v17 = PsGetCurrentThreadWin32Thread(v12, v11, v13, v14);
  --*(_DWORD *)(v17 + 48);
  UserSessionSwitchLeaveCrit(v19, v18, v20, v21);
  return v15;
}
