/*
 * XREFs of EnterpriseContextLibMemAlloc
 * Callers:
 *     InitSubjectByTokenPointer
 *     QueryAttributes
 *     SrpCreateEnterpriseId
 * Callees:
 *     EnterpriseContextLibMemAllocPaged
 */

PVOID __fastcall EnterpriseContextLibMemAlloc(SIZE_T NumberOfBytes)
{
  KIRQL CurrentIrql; // al

  CurrentIrql = KeGetCurrentIrql();
  return EnterpriseContextLibMemAllocPaged(NumberOfBytes, CurrentIrql <= 1u);
}
