/*
 * XREFs of AuditQueryPerUserPolicy @ 0x18017DFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall AuditQueryPerUserPolicy(
        const PSID pSid,
        const GUID *pSubCategoryGuids,
        ULONG dwPolicyCount,
        PAUDIT_POLICY_INFORMATION *ppAuditPolicy)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
