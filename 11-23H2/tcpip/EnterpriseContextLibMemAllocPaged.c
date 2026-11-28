/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C01CA5B4
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C01CA584 (EnterpriseContextLibMemAlloc.c)
 *     SrpCreateEnterpriseContext @ 0x1C01CAA60 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterpriseContextLibMemAllocPaged(__int64 a1, char a2)
{
  return ExAllocatePool2(a2 != 0 ? 258LL : 66LL, a1, 1950576197LL);
}
