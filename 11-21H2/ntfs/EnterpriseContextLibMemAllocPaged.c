/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C003CA74
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C003CA44 (EnterpriseContextLibMemAlloc.c)
 *     SrpCreateEnterpriseContext @ 0x1C006CD0C (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterpriseContextLibMemAllocPaged(__int64 a1, char a2)
{
  return ExAllocatePool2(a2 != 0 ? 258LL : 66LL, a1, 1950576197LL);
}
