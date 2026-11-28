/*
 * XREFs of WfpAleFree @ 0x1C00D3724
 * Callers:
 *     WfpAleFreeTokenInformation @ 0x1C0027CAC (WfpAleFreeTokenInformation.c)
 *     WfpAlepTokenInformationCleanup @ 0x1C0029770 (WfpAlepTokenInformationCleanup.c)
 *     WfpAleGetPolicyAppIdTagFromToken @ 0x1C00D3758 (WfpAleGetPolicyAppIdTagFromToken.c)
 *     WfpAleAcquireFqbnFromToken @ 0x1C0248080 (WfpAleAcquireFqbnFromToken.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     PplFreeToLookasideList @ 0x1C013E8AC (PplFreeToLookasideList.c)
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
