/*
 * XREFs of RtlIdentifierAuthoritySid
 * Callers:
 *     SepCreateTokenEx
 * Callees:
 *     <none>
 */

PSID_IDENTIFIER_AUTHORITY __stdcall RtlIdentifierAuthoritySid(PSID Sid)
{
  return (PSID_IDENTIFIER_AUTHORITY)((char *)Sid + 2);
}
