/*
 * XREFs of GetSidIdentifierAuthority @ 0x180076860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PSID_IDENTIFIER_AUTHORITY __stdcall GetSidIdentifierAuthority(PSID pSid)
{
  RtlSetLastWin32Error(0);
  return RtlIdentifierAuthoritySid(pSid);
}
