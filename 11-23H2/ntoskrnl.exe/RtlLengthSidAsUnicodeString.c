/*
 * XREFs of RtlLengthSidAsUnicodeString
 * Callers:
 *     AdtpBuildSidListString
 *     ExpWnfGetPermanentPerUserDataStoreHandle
 *     RtlFormatCurrentUserKeyPath
 * Callees:
 *     RtlValidSid
 */

NTSTATUS RtlLengthSidAsUnicodeString(PSID Sid, PULONG StringLength)
{
  int v4; // edx

  if ( RtlValidSid(Sid) != 1 )
  {
    return STATUS_INVALID_SID;
  }
  if ( *((_BYTE *)Sid + 2) || (v4 = 28, *((_BYTE *)Sid + 3)) )
  {
    v4 = 36;
  }
  *StringLength = v4 + 22 * *((unsigned __int8 *)Sid + 1);
  return 0;
}
