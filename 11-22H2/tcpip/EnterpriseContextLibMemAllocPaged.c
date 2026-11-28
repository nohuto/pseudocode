/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C01C9704
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C01C96D4 (EnterpriseContextLibMemAlloc.c)
 *     SrpCreateEnterpriseContext @ 0x1C01C9BB0 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterpriseContextLibMemAllocPaged(__int64 a1, char a2)
{
  return ExAllocatePool2(a2 != 0 ? 258LL : 66LL, a1, 1950576197LL);
}
