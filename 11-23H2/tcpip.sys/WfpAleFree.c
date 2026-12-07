/*
 * XREFs of WfpAleFree
 * Callers:
 *     WfpAleAcquireFqbnFromToken
 *     WfpAleFreeTokenInformation
 *     WfpAleGetPolicyAppIdTagFromToken
 *     WfpAlepTokenInformationCleanup
 * Callees:
 *     PplFreeToLookasideList
 *     WfpPoolFree
 */

void __fastcall WfpAleFree(int a1, __int64 a2, void *a3)
{
  void *v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = a3;
  if ( a1 )
  {
    PplFreeToLookasideList(a2, a3);
  }
  else
  {
    WfpPoolFree(&v3);
  }
}
