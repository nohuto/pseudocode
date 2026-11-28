/*
 * XREFs of GetEffectiveRightsFromAclA @ 0x180152590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetEffectiveRightsFromAclA(PACL pacl, PTRUSTEE_A pTrustee, PACCESS_MASK pAccessRights)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
