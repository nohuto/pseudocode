/*
 * XREFs of RtlOwnerAcesPresent
 * Callers:
 *     SepAccessCheckAndAuditAlarm
 * Callees:
 *     RtlpOwnerAcesPresent
 */

BOOLEAN RtlOwnerAcesPresent(PACL pAcl)
{
  return RtlpOwnerAcesPresent(0, (__int64)pAcl);
}
