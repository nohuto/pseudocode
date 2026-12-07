/*
 * XREFs of ?AddRef@CCachedVisualImage@@$4PPPPPPPM@HNA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CDxHandleBitmapRealization@@UEAAKXZ
 */

__int64 __fastcall CCachedVisualImage::AddRef(__int64 a1)
{
  return CDxHandleBitmapRealization::AddRef((CDxHandleBitmapRealization *)(a1 - *(int *)(a1 - 4) - 2000));
}
