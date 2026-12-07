/*
 * XREFs of HalpTimerQueryHostPerformanceCounter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall HalpTimerQueryHostPerformanceCounter(_QWORD *a1)
{
  __int64 v2; // rbx

  if ( !HalpPerformanceCounter || *(_DWORD *)(HalpPerformanceCounter + 228) != 7 || !qword_140C626D0 || !qword_140C62568 )
  {
    return 3221225659LL;
  }
  v2 = qword_140C62568(0LL);
  *a1 = ((__int64 (*)(void))qword_140C626D0)() + v2;
  return 0LL;
}
