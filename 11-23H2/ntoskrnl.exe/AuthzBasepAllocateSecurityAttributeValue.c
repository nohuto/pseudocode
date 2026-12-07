/*
 * XREFs of AuthzBasepAllocateSecurityAttributeValue
 * Callers:
 *     AuthzBasepAddSecurityAttributeValues
 *     AuthzBasepDuplicateSecurityAttributes
 * Callees:
 *     AuthzBasepMemAlloc
 *     memset
 */

PVOID __fastcall AuthzBasepAllocateSecurityAttributeValue(unsigned int a1, __int64 a2)
{
  PVOID v2; // rax
  PVOID v3; // rbx

  v2 = AuthzBasepMemAlloc(a1 + 64LL, a2, 0x74416553u);
  v3 = v2;
  if ( v2 )
  {
    memset(v2, 0, 0x40uLL);
  }
  return v3;
}
