/*
 * XREFs of NtUserSetThreadInputBlocked
 * Callers:
 *     <none>
 * Callees:
 *     ?EnforceConsistency@AtomicExecutionCheck@@AEAAXXZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetThreadInputBlocked(int a1, int a2)
{
  AtomicExecutionCheck *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // rax

  EnterCrit(0LL, 0LL);
  AtomicExecutionCheck::EnforceConsistency(v4);
  CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread(v6, v5, v7, v8);
  ++*(_DWORD *)(CurrentThreadWin32Thread + 48);
  if ( a1 != 4096 )
  {
    UserSetLastError(87);
    v12 = 0LL;
    goto LABEL_6;
  }
  v11 = 0x8000LL;
  v12 = 0LL;
  v13 = gptiCurrent;
  v14 = *(_DWORD *)(gptiCurrent + 1280LL);
  v15 = (unsigned __int16)v14 & 0x8000;
  if ( !a2 )
  {
    if ( (v14 & 0x8000) != 0 )
    {
      v16 = v14 & 0xFFFF7FFF;
      goto LABEL_5;
    }
LABEL_9:
    UserSetLastError(87);
    goto LABEL_6;
  }
  if ( (v14 & 0x8000) != 0 )
  {
    goto LABEL_9;
  }
  v16 = v14 | 0x8000;
LABEL_5:
  *(_DWORD *)(gptiCurrent + 1280LL) = v16;
  v12 = 1LL;
LABEL_6:
  v17 = PsGetCurrentThreadWin32Thread(v15, v13, v11, v10);
  --*(_DWORD *)(v17 + 48);
  UserSessionSwitchLeaveCrit();
  return v12;
}
