/*
 * XREFs of WfpAleFree @ 0x1C00D2E48
 * Callers:
 *     WfpAleFreeTokenInformation @ 0x1C0027C6C (WfpAleFreeTokenInformation.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0029730 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00D2E7C (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0247080 (WfpAleAcquireFqbnFromToken.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     PplFreeToLookasideList @ 0x1C013DD8C (PplFreeToLookasideList.c)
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
