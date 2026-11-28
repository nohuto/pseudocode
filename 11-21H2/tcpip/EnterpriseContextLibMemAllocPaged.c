/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C01C121C
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C01C11EC (EnterpriseContextLibMemAlloc.c)
 *     SrpCreateEnterpriseContext @ 0x1C01C16CC (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterpriseContextLibMemAllocPaged(__int64 a1, char a2)
{
  return ExAllocatePool2(a2 != 0 ? 258LL : 66LL, a1, 1950576197LL);
}
