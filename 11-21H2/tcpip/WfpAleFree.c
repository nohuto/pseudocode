/*
 * XREFs of WfpAleFree @ 0x1C00C7A08
 * Callers:
 *     WfpAlepTokenInformationCleanup @ 0x1C0062F30 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleFreeTokenInformation @ 0x1C008C280 (WfpAleFreeTokenInformation.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00C7A3C (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C023D454 (WfpAleAcquireFqbnFromToken.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     PplFreeToLookasideList @ 0x1C012A34C (PplFreeToLookasideList.c)
 */

unsigned __int64 __fastcall WfpAleFree(int a1, __int64 a2, void *a3)
{
  void *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = a3;
  if ( a1 )
    return PplFreeToLookasideList(a2, a3);
  else
    return WfpPoolFree(&v4);
}
