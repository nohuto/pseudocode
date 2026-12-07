/*
 * XREFs of BgpGxProcessQrCodeBitmap
 * Callers:
 *     BgpFwLibraryInitialize
 * Callees:
 *     BgpGetBitsPerPixel
 *     BgpGxConvertRectangle
 *     BgpGxParseBitmap
 *     BgpGxRectangleDestroy
 */

__int64 __fastcall BgpGxProcessQrCodeBitmap(__int64 a1, int **a2)
{
  int v3; // ebx
  unsigned int BitsPerPixel; // eax
  int *v5; // rcx
  int *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  if ( !a2 )
  {
    return (unsigned int)-1073741811;
  }
  v3 = BgpGxParseBitmap(a1, &v7);
  if ( v3 < 0 )
  {
    goto LABEL_12;
  }
  BitsPerPixel = BgpGetBitsPerPixel();
  v5 = v7;
  if ( v7[2] != BitsPerPixel )
  {
    v3 = BgpGxConvertRectangle(&v7, BitsPerPixel);
    if ( v3 >= 0 )
    {
      v5 = v7;
      goto LABEL_6;
    }
LABEL_12:
    v5 = v7;
    goto LABEL_7;
  }
LABEL_6:
  *a2 = v5;
LABEL_7:
  if ( v5 && v5 != *a2 )
  {
    BgpGxRectangleDestroy(v5);
  }
  return (unsigned int)v3;
}
