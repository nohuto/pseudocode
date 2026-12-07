/*
 * XREFs of RtlSubAuthorityCountSid
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PUCHAR RtlSubAuthorityCountSid(PSID Sid)
{
  return (PUCHAR)Sid + 1;
}
