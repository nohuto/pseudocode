/*
 * XREFs of EnterpriseContextLibMemAllocPaged
 * Callers:
 *     EnterpriseContextLibMemAlloc
 *     SrpCreateEnterpriseContext
 * Callees:
 *     <none>
 */

PVOID __fastcall EnterpriseContextLibMemAllocPaged(SIZE_T NumberOfBytes, char a2)
{
  return ExAllocatePool2(
           (POOL_FLAGS)(a2 != 0 ? POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED : POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED),
           NumberOfBytes,
           'tCnE');
}
