/*
 * XREFs of FreeConsole @ 0x1800B04E0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCommitState @ 0x18006BB4C (ConsoleCommitState.c)
 *     ConsoleCleanupConnectionState @ 0x1800B0554 (ConsoleCleanupConnectionState.c)
 */

BOOL __stdcall FreeConsole()
{
  _OWORD v1[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v2; // [rsp+50h] [rbp-18h]

  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_180377250 )
  {
    ConsoleCleanupConnectionState(&ConsoleConnectionState);
    memset(v1, 0, sizeof(v1));
    v2 = 0LL;
    ConsoleCommitState((__int64)v1);
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  return 1;
}
