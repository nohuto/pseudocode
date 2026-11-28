/*
 * XREFs of AuditQuerySystemPolicy @ 0x180150E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall AuditQuerySystemPolicy(
        const GUID *pSubCategoryGuids,
        ULONG dwPolicyCount,
        PAUDIT_POLICY_INFORMATION *ppAuditPolicy)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
