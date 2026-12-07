/*
 * XREFs of ?IsProtected@CSectionBitmapRealization@@$4PPPPPPPM@EA@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProtected@CWICBitmapRealization@@UEBA_NXZ
 */

bool __fastcall CSectionBitmapRealization::IsProtected(__int64 a1)
{
  return CWICBitmapRealization::IsProtected((CWICBitmapRealization *)(a1 - *(int *)(a1 - 4) - 64));
}
