/*
 * XREFs of AuthzBasepAllocateClaimCollectionNoLists
 * Callers:
 *     SepCreateClaimAttributes
 *     SepDuplicateClaimAttributes
 * Callees:
 *     AuthzBasepMemAlloc
 *     memset
 */

PVOID __fastcall AuthzBasepAllocateClaimCollectionNoLists(__int64 a1, __int64 a2)
{
  PVOID result; // rax
  PVOID v3; // rbx

  result = AuthzBasepMemAlloc(0x260uLL, a2, 0x74416553u);
  v3 = result;
  if ( result )
  {
    memset(result, 0, 0x260uLL);
    return v3;
  }
  return result;
}
