/*
 * XREFs of GetAuditedPermissionsFromAclW @ 0x180152530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetAuditedPermissionsFromAclW(
        PACL pacl,
        PTRUSTEE_W pTrustee,
        PACCESS_MASK pSuccessfulAuditedRights,
        PACCESS_MASK pFailedAuditRights)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
