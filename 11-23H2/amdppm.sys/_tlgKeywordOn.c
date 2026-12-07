/*
 * XREFs of _tlgKeywordOn
 * Callers:
 *     InitCpcStatesInternal
 *     ProcLibTraceInvalidPowerCurve
 * Callees:
 *     <none>
 */

bool tlgKeywordOn()
{
  return (qword_1C0012108 & 0x400000000000LL) != 0 && (qword_1C0012110 & 0x400000000000LL) == qword_1C0012110;
}
