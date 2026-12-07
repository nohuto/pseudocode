/*
 * XREFs of RtlLengthRequiredSid
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG RtlLengthRequiredSid(ULONG SubAuthorityCount)
{
  if ( SubAuthorityCount > 0x3FFFFFF7 )
  {
    return -1;
  }
  else
  {
    return 4 * SubAuthorityCount + 8;
  }
}
