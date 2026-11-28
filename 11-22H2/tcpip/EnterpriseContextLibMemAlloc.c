/*
 * XREFs of EnterpriseContextLibMemAlloc @ 0x1C01C96D4
 * Callers:
 *     SrpGetEnterpriseContext @ 0x1C01C9CC8 (SrpGetEnterpriseContext.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C01C9704 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall EnterpriseContextLibMemAlloc(__int64 a1)
{
  __int64 v2; // rdx

  LOBYTE(v2) = KeGetCurrentIrql() <= 1u;
  return EnterpriseContextLibMemAllocPaged(a1, v2);
}
