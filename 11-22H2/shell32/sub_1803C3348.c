/*
 * XREFs of sub_1803C3348 @ 0x1803C3348
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C3348(__int64 a1, __int64 a2)
{
  char v2; // of
  double v3; // st7

  if ( !v2 )
    JUMPOUT(0x1803C3374LL);
  *(double *)(a2 - 25) = v3;
  return Microsoft::WRL::SimpleClassFactory<CResetEASPolicyVisibilityCondition,0>::CreateInstance();
}
