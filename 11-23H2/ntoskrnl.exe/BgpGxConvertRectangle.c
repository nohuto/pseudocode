/*
 * XREFs of BgpGxConvertRectangle
 * Callers:
 *     BgConvertResources
 *     BgpGxProcessQrCodeBitmap
 * Callees:
 *     BgpGxConvertRectangleEx
 *     BgpGxRectangleDestroy
 */

__int64 __fastcall BgpGxConvertRectangle(int **a1, unsigned int a2)
{
  int v3; // edi
  int *v4; // rcx
  int *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  v4 = *a1;
  if ( v4[2] != a2 )
  {
    v6 = 0LL;
    v3 = BgpGxConvertRectangleEx(v4, a2, (__int64 *)&v6, 0);
    if ( v3 >= 0 )
    {
      BgpGxRectangleDestroy(*a1);
      *a1 = v6;
    }
  }
  return (unsigned int)v3;
}
