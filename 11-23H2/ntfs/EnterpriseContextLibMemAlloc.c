/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C003E77A
 * Callers:
 *     InitSubjectByTokenPointer @ 0x1C003E7E2 (InitSubjectByTokenPointer.c)
 *     QueryAttributes @ 0x1C006F9D0 (QueryAttributes.c)
 *     SrpCreateEnterpriseId @ 0x1C006FEB0 (SrpCreateEnterpriseId.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C003E7AA (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(__int64 a1)
{
  __int64 v2; // rdx

  LOBYTE(v2) = KeGetCurrentIrql() <= 1u;
  return EnterpriseContextLibMemAllocPaged(a1, v2);
}
