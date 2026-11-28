/*
 * XREFs of AllocConsole @ 0x18016B380
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCommitState @ 0x18006BB4C (ConsoleCommitState.c)
 *     ConsoleAllocate @ 0x18006C400 (ConsoleAllocate.c)
 */

BOOL __stdcall AllocConsole()
{
  NTSTATUS v0; // ebx
  _OWORD v2[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v3; // [rsp+50h] [rbp-18h]

  memset(v2, 0, sizeof(v2));
  v3 = 0LL;
  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_180377250 )
  {
    v0 = -1073741790;
  }
  else
  {
    v0 = ConsoleAllocate((__int64)v2);
    if ( v0 >= 0 )
      ConsoleCommitState((__int64)v2);
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  if ( v0 >= 0 )
    return 1;
  RtlSetLastWin32ErrorAndNtStatusFromNtStatus(v0);
  return 0;
}
