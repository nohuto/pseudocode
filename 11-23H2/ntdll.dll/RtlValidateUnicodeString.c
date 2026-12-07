/*
 * XREFs of RtlValidateUnicodeString
 * Callers:
 *     RtlDuplicateUnicodeString
 * Callees:
 *     <none>
 */

NTSTATUS RtlValidateUnicodeString(ULONG Flags, PCUNICODE_STRING String)
{
  NTSTATUS result; // eax
  unsigned __int16 MaximumLength; // cx

  result = 0;
  if ( Flags )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( String )
  {
    if ( (String->Length & 1) != 0 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    MaximumLength = String->MaximumLength;
    if ( (MaximumLength & 1) != 0
      || String->Length > MaximumLength
      || MaximumLength == 0xFFFF
      || !String->Buffer && (String->Length || MaximumLength) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  return result;
}
