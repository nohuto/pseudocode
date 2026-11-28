/*
 * XREFs of WilFailureWatcherResume @ 0x18013B180
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     sub_18013A964 @ 0x18013A964 (sub_18013A964.c)
 */

void __fastcall WilFailureWatcherResume(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  _RTL_SRWLOCK *v3; // rcx

  if ( qword_180383B08 )
  {
    CurrentThreadId = GetCurrentThreadId();
    sub_18013A964(v3, CurrentThreadId, a1);
  }
}
