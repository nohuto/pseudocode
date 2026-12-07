/*
 * XREFs of ObSetRefTraceInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     ExRaiseDatatypeMisalignment
 *     ObpStartRuntimeStackTrace
 *     ObpStopRuntimeStackTrace
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ObSetRefTraceInformation(unsigned __int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  KPROCESSOR_MODE PreviousMode; // si

  v2 = a2;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( !SeSinglePrivilegeCheck(SeDebugPrivilege, PreviousMode) )
  {
    return 3221225506LL;
  }
  if ( (unsigned int)v2 < 0x28 )
  {
    return 3221225485LL;
  }
  if ( PreviousMode )
  {
    if ( (a1 & 7) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    if ( a1 + v2 > 0x7FFFFFFF0000LL || a1 + v2 < a1 )
    {
      MEMORY[0x7FFFFFFF0000] = 0;
    }
  }
  if ( *(_BYTE *)a1 )
  {
    return ObpStartRuntimeStackTrace(a1);
  }
  else
  {
    return ObpStopRuntimeStackTrace();
  }
}
