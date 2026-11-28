/*
 * XREFs of GetAuditedPermissionsFromAclA @ 0x18017F750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetAuditedPermissionsFromAclA(
        PACL pacl,
        PTRUSTEE_A pTrustee,
        PACCESS_MASK pSuccessfulAuditedRights,
        PACCESS_MASK pFailedAuditRights)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
