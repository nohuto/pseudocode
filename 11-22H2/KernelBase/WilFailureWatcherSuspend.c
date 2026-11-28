/*
 * XREFs of WilFailureWatcherSuspend @ 0x18013B220
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     sub_18013AD84 @ 0x18013AD84 (sub_18013AD84.c)
 */

void __fastcall WilFailureWatcherSuspend(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  _RTL_SRWLOCK *v3; // rcx

  if ( qword_180383B08 )
  {
    CurrentThreadId = GetCurrentThreadId();
    sub_18013AD84(v3, CurrentThreadId, a1);
  }
}
