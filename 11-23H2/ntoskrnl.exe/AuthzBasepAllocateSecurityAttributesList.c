/*
 * XREFs of AuthzBasepAllocateSecurityAttributesList
 * Callers:
 *     AuthzBasepInitializeSystemSecurityAttributes
 *     SepCreateClaimAttributes
 *     SepDuplicateClaimAttributes
 *     SepInternalQuerySecurityAttributesTokenEx
 *     SepVerifyDesktopAppxPackageName
 * Callees:
 *     AuthzBasepMemAlloc
 */

_QWORD *__fastcall AuthzBasepAllocateSecurityAttributesList(__int64 a1, __int64 a2)
{
  _QWORD *result; // rax

  result = AuthzBasepMemAlloc(0x30uLL, a2, 0x74416553u);
  if ( result )
  {
    *result = 0LL;
    result[2] = 0LL;
    result[3] = 0LL;
    result[5] = 0LL;
    result[2] = result + 1;
    result[1] = result + 1;
    result[5] = result + 4;
    result[4] = result + 4;
  }
  return result;
}
