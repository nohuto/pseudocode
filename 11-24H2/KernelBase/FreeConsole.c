/*
 * XREFs of FreeConsole @ 0x18015BDD0
 * Callers:
 *     <none>
 * Callees:
 *     ConsoleCommitState @ 0x1800C0280 (ConsoleCommitState.c)
 *     ConsoleCleanupConnectionState @ 0x1800C13A0 (ConsoleCleanupConnectionState.c)
 */

BOOL __stdcall FreeConsole()
{
  _OWORD v1[3]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v2; // [rsp+50h] [rbp-18h]

  RtlEnterCriticalSection(&ConsoleStateLock);
  if ( (_BYTE)qword_1803B4370 )
  {
    ConsoleCleanupConnectionState((__int64)&ConsoleConnectionState);
    memset(v1, 0, sizeof(v1));
    v2 = 0LL;
    ConsoleCommitState((__int64)v1);
  }
  RtlLeaveCriticalSection(&ConsoleStateLock);
  return 1;
}
