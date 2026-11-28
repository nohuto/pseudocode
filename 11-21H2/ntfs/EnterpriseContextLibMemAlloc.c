/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C003CA44
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C003CAAC (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C006C944 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C006CE24 (SrpCreateEnterpriseId.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C003CA74 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(__int64 a1)
{
  __int64 v2; // rdx

  LOBYTE(v2) = KeGetCurrentIrql() <= 1u;
  return EnterpriseContextLibMemAllocPaged(a1, v2);
}
