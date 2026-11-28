/*
 * XREFs of EnterpriseContextLibMemAllocPaged @ 0x1C003E76A
 * Callers:
 *     EnterpriseContextLibMemAlloc @ 0x1C003E73A (EnterpriseContextLibMemAlloc.c)
 *     SrpCreateEnterpriseContext @ 0x1C006FD58 (SrpCreateEnterpriseContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EnterpriseContextLibMemAllocPaged(__int64 a1, char a2)
{
  return ExAllocatePool2(a2 != 0 ? 258LL : 66LL, a1, 1950576197LL);
}
