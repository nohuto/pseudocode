/*
 * XREFs of BuildSecurityDescriptorW @ 0x18017E260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall BuildSecurityDescriptorW(
        PTRUSTEE_W pOwner,
        PTRUSTEE_W pGroup,
        ULONG cCountOfAccessEntries,
        PEXPLICIT_ACCESS_W pListOfAccessEntries,
        ULONG cCountOfAuditEntries,
        PEXPLICIT_ACCESS_W pListOfAuditEntries,
        PSECURITY_DESCRIPTOR pOldSD,
        PULONG pSizeNewSD,
        PSECURITY_DESCRIPTOR *pNewSD)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
