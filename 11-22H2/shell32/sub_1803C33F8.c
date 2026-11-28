/*
 * XREFs of sub_1803C33F8 @ 0x1803C33F8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803C33F8(__int64 a1, __int64 a2)
{
  char v2; // of
  double v3; // st7

  if ( !v2 )
    JUMPOUT(0x1803C3424LL);
  *(double *)(a2 - 25) = v3;
  return Microsoft::WRL::SimpleClassFactory<CServerManagerLinkVisibilityCondition,0>::CreateInstance();
}
