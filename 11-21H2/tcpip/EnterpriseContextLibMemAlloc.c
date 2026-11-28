/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C01C11EC
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C01C17E4 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C01C121C (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(__int64 a1)
{
  __int64 v2; // rdx

  LOBYTE(v2) = KeGetCurrentIrql() <= 1u;
  return EnterpriseContextLibMemAllocPaged(a1, v2);
}
