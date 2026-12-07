/*
 * XREFs of W32GetThreadWin32ThreadCrossSessionCheck
 * Callers:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     W32kCddClipRegion
 * Callees:
 *     <none>
 */

__int64 __fastcall W32GetThreadWin32ThreadCrossSessionCheck(__int64 a1)
{
  __int64 v2; // rdi
  int CurrentWin32kSessionId; // ebx
  __int64 CurrentThreadProcess; // rax
  __int64 ThreadWin32Thread; // rax

  v2 = 0LL;
  if ( !(unsigned __int8)KeIsAttachedProcess()
    || (CurrentWin32kSessionId = GetCurrentWin32kSessionId(),
        CurrentThreadProcess = PsGetCurrentThreadProcess(),
        CurrentWin32kSessionId == (unsigned int)PsGetProcessSessionIdEx(CurrentThreadProcess)) )
  {
    ThreadWin32Thread = PsGetThreadWin32Thread(a1);
    if ( ThreadWin32Thread )
    {
      return *(_QWORD *)ThreadWin32Thread;
    }
  }
  return v2;
}
