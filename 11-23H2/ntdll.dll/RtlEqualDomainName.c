/*
 * XREFs of RtlEqualDomainName
 * Callers:
 *     RtlEqualComputerName
 * Callees:
 *     RtlCanonicalizeDomainName
 *     RtlEqualUnicodeString
 *     RtlFreeUnicodeString
 */

BOOLEAN RtlEqualDomainName(PCUNICODE_STRING String1, PCUNICODE_STRING String2)
{
  BOOLEAN v3; // bl
  UNICODE_STRING String2a; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING String1a; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0;
  if ( RtlCanonicalizeDomainName(&String1a, String1, 1u) >= 0 )
  {
    if ( RtlCanonicalizeDomainName(&String2a, String2, 1u) >= 0 )
    {
      v3 = RtlEqualUnicodeString(&String1a, &String2a, 0);
      RtlFreeUnicodeString(&String2a);
    }
    RtlFreeUnicodeString(&String1a);
  }
  return v3;
}
