/*
 * XREFs of RtlEqualComputerName
 * Callers:
 *     <none>
 * Callees:
 *     RtlEqualDomainName
 */

// attributes: thunk
BOOLEAN RtlEqualComputerName(PCUNICODE_STRING String1, PCUNICODE_STRING String2)
{
  return RtlEqualDomainName(String1, String2);
}
