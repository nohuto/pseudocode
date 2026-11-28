/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C01CA584
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C01CAB78 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C01CA5B4 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(__int64 a1)
{
  __int64 v2; // rdx

  LOBYTE(v2) = KeGetCurrentIrql() <= 1u;
  return EnterpriseContextLibMemAllocPaged(a1, v2);
}
