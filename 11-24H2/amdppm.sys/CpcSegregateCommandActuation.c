/*
 * XREFs of CpcSegregateCommandActuation
 * Callers:
 *     CpcAcquirePerformance
 *     CpcCommitPerformance
 *     CpcReadFeedback
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall CpcSegregateCommandActuation(void (__fastcall *a1)(__int64 *, int *), __int64 a2, char a3)
{
  __int64 *i; // rbx

  dword_140015C50 = dword_140015C30;
  qword_140015C58 = a2;
  byte_140015C60 = a3;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2528))(WdfDriverGlobals, qword_140015C10);
  for ( i = (__int64 *)qword_140015C20; i != &qword_140015C20; i = (__int64 *)*i )
  {
    a1(i, &dword_140015C50);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2536))(
           WdfDriverGlobals,
           qword_140015C10);
}
