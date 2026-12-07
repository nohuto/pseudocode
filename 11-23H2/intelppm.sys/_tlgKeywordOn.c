/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     ProcLibTraceHiddenProcessorDegradedOperation
 *     ProcLibTraceInvalidPowerCurve
 *     ProcLibTraceUnexpectedTurboDisable
 * Callees:
 *     <none>
 */

bool __fastcall tlgKeywordOn(__int64 a1, __int64 a2)
{
  return (a2 & qword_1C0016048) != 0 && (a2 & qword_1C0016050) == qword_1C0016050;
}
