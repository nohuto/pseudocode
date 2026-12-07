/*
 * XREFs of RIMIDEValidateInjectionQpcCount
 * Callers:
 *     RIMIDEGetTimeStampDelta
 * Callees:
 *     <none>
 */

__int64 __fastcall RIMIDEValidateInjectionQpcCount(__int64 a1, __int64 a2, unsigned __int64 a3, int a4, int a5)
{
  __int64 v9; // rcx
  unsigned int v10; // edi
  LONGLONG v11; // rbx
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v14; // rcx

  v10 = 0;
  if ( !*(_QWORD *)(SGDGetUserSessionState(a1) + 424) )
  {
    v11 = 5000 * gliQpcFreq.QuadPart / 1000;
    *(_QWORD *)(SGDGetUserSessionState(v9) + 424) = v11;
  }
  if ( a4 && !a1 || !a2 && !a1 )
  {
    return 1LL;
  }
  if ( !a4 && (!a2 && a1 && !a5 || a1 == a2 || a1 - a2 > a3) )
  {
    return 0LL;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  LOBYTE(v10) = (unsigned __int64)(PerformanceCounter.QuadPart - a1) <= *(_QWORD *)(SGDGetUserSessionState(v14) + 424);
  return v10;
}
