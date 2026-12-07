/*
 * XREFs of RtlAddAccessAllowedAce
 * Callers:
 *     <none>
 * Callees:
 *     RtlpAddKnownAce
 */

NTSTATUS RtlAddAccessAllowedAce(PACL Acl, ULONG AceRevision, ACCESS_MASK AccessMask, PSID Sid)
{
  return RtlpAddKnownAce(Acl, AceRevision, 0, AccessMask, (unsigned __int8 *)Sid, 0);
}
