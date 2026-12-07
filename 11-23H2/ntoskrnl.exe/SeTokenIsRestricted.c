/*
 * XREFs of SeTokenIsRestricted
 * Callers:
 *     NtCompareTokens
 *     NtImpersonateAnonymousToken
 *     SepAccessCheckAndAuditAlarm
 *     SepIsImpersonationAllowedDueToCapability
 *     SepNewTokenAsRestrictedAsProcessToken
 *     SeTokenCanImpersonate
 *     SeTokenIsAdmin
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall SeTokenIsRestricted(PACCESS_TOKEN Token)
{
  return (*((_DWORD *)Token + 50) & 0x10) != 0;
}
