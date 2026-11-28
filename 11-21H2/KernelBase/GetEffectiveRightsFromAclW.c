/*
 * XREFs of GetEffectiveRightsFromAclW @ 0x1801525C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetEffectiveRightsFromAclW(PACL pacl, PTRUSTEE_W pTrustee, PACCESS_MASK pAccessRights)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
