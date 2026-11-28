/*
 * XREFs of AuditSetPerUserPolicy @ 0x18017E1A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall AuditSetPerUserPolicy(const PSID pSid, PCAUDIT_POLICY_INFORMATION pAuditPolicy, ULONG dwPolicyCount)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
