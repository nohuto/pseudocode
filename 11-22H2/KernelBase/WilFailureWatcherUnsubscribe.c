/*
 * XREFs of WilFailureWatcherUnsubscribe @ 0x18013B260
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     sub_18013AE44 @ 0x18013AE44 (sub_18013AE44.c)
 */

void __fastcall WilFailureWatcherUnsubscribe(unsigned __int16 *a1)
{
  unsigned __int64 v2; // rbx
  DWORD CurrentThreadId; // eax
  _RTL_SRWLOCK *v4; // rcx

  if ( a1 )
  {
    if ( qword_180383B08 )
    {
      v2 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
      CurrentThreadId = GetCurrentThreadId();
      sub_18013AE44(v4, CurrentThreadId, a1, v2);
    }
  }
}
