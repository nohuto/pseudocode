/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C003E7AA
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C003E77A (EnterpriseContextLibMemAlloc.c)
 *     SrpCreateEnterpriseContext @ 0x1C006FD98 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterpriseContextLibMemAllocPaged(__int64 a1, char a2)
{
  return ExAllocatePool2(a2 != 0 ? 258LL : 66LL, a1, 1950576197LL);
}
