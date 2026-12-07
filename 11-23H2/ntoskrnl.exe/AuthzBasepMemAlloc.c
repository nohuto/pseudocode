/*
 * XREFs of AuthzBasepMemAlloc
 * Callers:
 *     AuthzBasepAllocateClaimCollectionNoLists
 *     AuthzBasepAllocateSecurityAttributesList
 *     AuthzBasepAllocateSecurityAttributeValue
 *     AuthzBasepInitializeResourceClaimsFromSacl
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall AuthzBasepMemAlloc(SIZE_T NumberOfBytes, __int64 a2, ULONG a3)
{
  return ExAllocatePool2(
           (POOL_FLAGS)(KeGetCurrentIrql() < 2u ? POOL_FLAG_PAGED : POOL_FLAG_NON_PAGED),
           NumberOfBytes,
           a3);
}
