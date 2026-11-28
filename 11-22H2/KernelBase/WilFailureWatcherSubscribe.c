/*
 * XREFs of WilFailureWatcherSubscribe @ 0x18013B1C0
 * Callers:
 *     <none>
 * Callees:
 *     GetCurrentThreadId @ 0x1800167E0 (GetCurrentThreadId.c)
 *     sub_18013AB44 @ 0x18013AB44 (sub_18013AB44.c)
 */

_QWORD *__fastcall WilFailureWatcherSubscribe(__int64 a1, __int64 a2, __int64 a3, __int16 *a4)
{
  DWORD CurrentThreadId; // eax
  __int64 v8; // rcx

  if ( !qword_180383B08 )
    return 0LL;
  CurrentThreadId = GetCurrentThreadId();
  return sub_18013AB44(v8, CurrentThreadId, a2, a3, a4);
}
