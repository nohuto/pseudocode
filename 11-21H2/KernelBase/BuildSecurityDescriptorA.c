/*
 * XREFs of BuildSecurityDescriptorA @ 0x180150F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall BuildSecurityDescriptorA(
        PTRUSTEE_A pOwner,
        PTRUSTEE_A pGroup,
        ULONG cCountOfAccessEntries,
        PEXPLICIT_ACCESS_A pListOfAccessEntries,
        ULONG cCountOfAuditEntries,
        PEXPLICIT_ACCESS_A pListOfAuditEntries,
        PSECURITY_DESCRIPTOR pOldSD,
        PULONG pSizeNewSD,
        PSECURITY_DESCRIPTOR *pNewSD)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
