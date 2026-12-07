/*
 * XREFs of PopPdcSnapDiagnosticContext
 * Callers:
 *     PopIdlePhaseWatchdogCallback
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 (*PopPdcSnapDiagnosticContext())(void)
{
  __int64 (*result)(void); // rax

  result = qword_140C6B060;
  if ( qword_140C6B060 )
  {
    return (__int64 (*)(void))qword_140C6B060();
  }
  return result;
}
