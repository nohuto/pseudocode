/*
 * XREFs of sub_180501A58 @ 0x180501A58
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180501A58(__int64 a1, __int64 a2)
{
  char v2; // of
  double v3; // st7

  if ( !v2 )
    JUMPOUT(0x180501A84LL);
  *(double *)(a2 - 25) = v3;
  return Microsoft::WRL::SimpleClassFactory<CTypedDataThumbnailHandler,0>::CreateInstance();
}
