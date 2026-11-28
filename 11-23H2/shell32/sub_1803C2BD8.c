/*
 * XREFs of sub_1803C2BD8 @ 0x1803C2BD8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C2BD8(__int64 a1, __int64 a2)
{
  char v2; // of
  double v3; // st7

  if ( !v2 )
    JUMPOUT(0x1803C2C04LL);
  *(double *)(a2 - 25) = v3;
  return Microsoft::WRL::SimpleClassFactory<CServerManagerLinkVisibilityCondition,0>::CreateInstance();
}
