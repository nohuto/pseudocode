/*
 * XREFs of GetEffectiveRightsFromAclW @ 0x18017F810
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
